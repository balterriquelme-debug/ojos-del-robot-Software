
# Los Ojos del Robot — Sprint 1 

Proyecto para **Ingeniería de Software y Requisitos (ISI 2026-1)** — USACH.

Sistema de control en lazo cerrado con ESP32, sensor ultrasónico HC-SR04 y módulo relé optoacoplado.

## Integrantes
- Emilio Rojas 
- Balter Riquelme
- Ignacio Espinoza
- Fernando Valderrama

## Estructura del repositorio
- `firmware/`: código C++ / Arduino real probado en el ESP32.
- `evidencias/`: fotografías del prototipo y capturas del Monitor Serial.

## Conexiones principales (completar con sus pines reales)
- HC-SR04: VCC (5V), GND, TRIGGER -> GPIO__, ECHO -> GPIO__
- Relé 5V optoacoplado: IN1 -> GPIO__
- LED indicador: GPIO__

## Cómo cargar y probar
1. Abrir el proyecto en Arduino IDE / PlatformIO con soporte para **ESP32**.
2. Seleccionar la placa ESP32 y el puerto COM correspondiente.
3. Subir el código de `firmware/` y abrir el Monitor Serial a **115200 baudios**.
4. Acercar y alejar un objeto respecto al Setpoint (20 cm por defecto) para verificar la lectura y conmutación.

## Alcance actual
- **Sprint 1 (50%):** montaje físico operativo, lectura ultrasónica de eco, lazo cerrado on-off con relé/LED y pruebas básicas.
- **Sprint 2 (pendiente):** interfaz gráfica HMI, prueba prolongada de estabilidad (30 min), tabla completa de precisión y orden estético final.
