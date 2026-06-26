# Máquina de Estados - Semáforo con Solicitud

## Descripción

Este proyecto es un semáforo hecho con Arduino que funciona mediante una máquina de estados. Controla tres LEDs (verde, amarillo y rojo) que simulan el funcionamiento real de un semáforo.

Además, incluye un pulsador que permite hacer una “solicitud” mientras el sistema está en funcionamiento. Si el botón se presiona durante el ciclo, el estado rojo se extiende un poco más antes de volver a verde.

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

El ciclo funciona así:

Verde → Amarillo → Rojo → Verde

Mientras cada estado está activo, el sistema va leyendo el pulsador cada 50 ms.

Si se detecta una pulsación, se guarda una `solicitud`.
Cuando el sistema llega al estado rojo, verifica si hay una solicitud pendiente y, si existe, extiende el tiempo antes de seguir con el ciclo normal.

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
