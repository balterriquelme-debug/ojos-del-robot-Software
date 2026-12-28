# Changelog

## [v1.0.0-sprint1] - 2026-12
### Agregado
- Montaje físico operativo con ESP32, sensor ultrasónico HC-SR04 y módulo relé optoacoplado.
- Lectura de distancia en tiempo real y control en lazo cerrado on-off (Setpoint por defecto: 20 cm).
- Manejo de ausencia de eco manteniendo el relé desactivado (estado seguro).
- Configuración de Setpoint por Monitor Serial y verificación básica de conmutación.
- Evidencias del prototipo, tablero Scrum y documentación inicial del Sprint 1 (50%).

### Pendiente (Sprint 2)
- Interfaz gráfica HMI (distancia, círculos verde/rojo ≥ 120 px, mensaje "Sin objeto", aviso de desconexión y actualización ≤ 0,5 s).
- Prueba de confiabilidad continua de 30 minutos (RH-10).
- Tabla completa de precisión contra huincha entre 5 y 100 cm (RH-11).
- Prueba de alimentación con USB y cargador de 5 V / ≥ 1 A (RH-12).
- Orden y acabado estético final del prototipo.
