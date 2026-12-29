
# Los Ojos del Robot — Sprint 1 

Proyecto para **Ingeniería de Software y Requisitos (ISI 2026-2)** — USACH.
Profesor: Ricardo Hasbun
Sistema de control en lazo cerrado con ESP32, sensor ultrasónico HC-SR04 y módulo relé optoacoplado.

## Integrantes
- Emilio Rojas 
- Balter Riquelme
- Ignacio Espinoza
- Fernando Valderrama


## Seguimiento del Proyecto (Scrum)
Puedes revisar el avance del **Sprint 1** (tareas `TK-01` a `TK-07` en *Todo*, *In Progress* y *Done*) en nuestro tablero Kanban:
- [Ir al tablero en GitHub Projects – Los Ojos del Robot](https://github.com/users/balterriquelme-debug/projects/3)
- [Ver lista de Issues (#2 a #8)](https://github.com/balterriquelme-debug/ojos-del-robot-Software/issues)
  
## Estructura del repositorio
- `firmware/`: código fuente real probado en el ESP32.
- `evidencias/`: fotografías del montaje, etiqueta del relé, captura del tablero Scrum y log del Monitor Serial.
- `docs/`: informe técnico del Sprint 1 y diagramas.
- `CHANGELOG.md`: resumen de cambios y pendientes para el Sprint 2.
- `.gitignore`: exclusión de archivos temporales y credenciales.

## Conexiones principales
- HC-SR04: VCC (5 V), GND, TRIGGER → `GPIO__`, ECHO → `GPIO__`
- Módulo relé 5 V optoacoplado: IN1 → `GPIO__`
- LED indicador: `GPIO__`

## Cómo cargar y probar
1. Abrir el proyecto de `firmware/` en Arduino IDE / PlatformIO con soporte para **ESP32**.
2. Seleccionar la placa ESP32 y el puerto COM correspondiente (si usa librerías externas, listarlas aquí).
3. Subir el código y abrir el Monitor Serial a **115200 baudios** (o el valor configurado).
4. Comprobar el Setpoint inicial de 20 cm, el estado sin eco (relé desactivado) y la conmutación al acercar/alejar un objeto.

## Alcance
- **Sprint 1:** hardware funcional, lectura ultrasónica, lazo cerrado on-off con relé/LED, documentación y evidencias básicas.
- **Sprint 2 (pendiente):** interfaz gráfica HMI, prueba continua de 30 min, tabla de precisión (5–100 cm) y acabado final del prototipo.
