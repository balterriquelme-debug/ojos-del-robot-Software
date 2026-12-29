// Los Ojos del Robot - control on-off en lazo cerrado
// Sensor HC-SR04 + ESP32 + modulo rele

const int Trigger = 14;  // D14 -> TRIG del HC-SR04
const int Echo = 13;     // D13 -> ECHO del HC-SR04
const int LedR = 15;     // D15 -> LED rojo y entrada IN1 del rele

// Si el modulo rele se activa con LOW, cambiar RELE_ON a LOW
const int RELE_ON = HIGH;
const int RELE_OFF = (RELE_ON == HIGH) ? LOW : HIGH;

// Valor de seteo (distancia critica en cm). Se puede cambiar desde la app.
int setpoint = 20;
const int SETPOINT_MIN = 2;
const int SETPOINT_MAX = 200;

void setup() {
  Serial.begin(9600);
  Serial.setTimeout(50);
  pinMode(Trigger, OUTPUT);
  pinMode(Echo, INPUT);
  pinMode(LedR, OUTPUT);
  digitalWrite(Trigger, LOW);
  digitalWrite(LedR, RELE_OFF);
}

// La app envia "S25" para dejar el setpoint en 25 cm
void leerSetpoint() {
  if (Serial.available() > 0) {
    String linea = Serial.readStringUntil('\n');
    linea.trim();
    if (linea.startsWith("S")) {
      int valor = linea.substring(1).toInt();
      if (valor >= SETPOINT_MIN && valor <= SETPOINT_MAX) {
        setpoint = valor;
      }
    }
  }
}

void loop()
{
  long t;
  long d;
  int estado;

  leerSetpoint();

  digitalWrite(Trigger, HIGH);
  delayMicroseconds(10);
  digitalWrite(Trigger, LOW);
  t = pulseIn(Echo, HIGH, 30000);  // espera maximo 30 ms (~5 m)

  if (t == 0) {
    // Sin eco: no hay objeto en rango, el rele queda apagado
    d = -1;
    estado = 0;
  } else {
    d = t / 59;
    estado = (d <= setpoint) ? 1 : 0;
  }

  digitalWrite(LedR, estado == 1 ? RELE_ON : RELE_OFF);

  // Formato para la app: distancia,estado,setpoint  (ej: 12,1,20)
  Serial.print(d);
  Serial.print(",");
  Serial.print(estado);
  Serial.print(",");
  Serial.println(setpoint);

  delay(100);
}
