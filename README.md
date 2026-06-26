# Máquina de Estados - Semáforo con Solicitud

## Descripción

Este proyecto implementa un semáforo utilizando una máquina de estados en Arduino. El sistema controla tres LEDs que representan las luces verde, amarilla y roja de un semáforo.

Además, incorpora un pulsador que permite registrar una solicitud mientras el semáforo se encuentra en funcionamiento. Si se detecta una solicitud durante el ciclo, el estado rojo extiende su duración antes de volver al estado verde.

## Componentes utilizados

* Arduino Uno (o compatible)
* 3 LEDs

  * Verde
  * Amarillo
  * Rojo
* 1 Pulsador
* Resistencias para los LEDs
* Protoboard y cables

## Asignación de pines

| Componente   | Pin |
| ------------ | --- |
| LED Verde    | 2   |
| LED Amarillo | 3   |
| LED Rojo     | 4   |
| Pulsador     | 5   |

## Funcionamiento

El sistema utiliza una variable llamada `estado` para representar cada etapa del semáforo:

* Estado 0: Verde
* Estado 1: Amarillo
* Estado 2: Rojo

La secuencia de funcionamiento es:

Verde → Amarillo → Rojo → Verde

Mientras un LED permanece encendido, el programa realiza lecturas periódicas del pulsador cada 50 ms.

Si durante el funcionamiento se detecta una pulsación, se registra una solicitud mediante la variable `solicitud`.

Cuando el sistema alcanza el estado rojo, verifica si existe una solicitud pendiente. En caso afirmativo, el tiempo del estado rojo se prolonga antes de continuar con el ciclo normal.

## Conceptos aplicados

* Máquina de estados
* Funciones en Arduino
* Lectura de entradas digitales
* Control de salidas digitales
* Variables de estado
* Reutilización de código mediante funciones
* Lógica condicional

## Autor

Esteban Cabral
