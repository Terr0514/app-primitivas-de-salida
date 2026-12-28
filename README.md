# Primitivas de Salida

Dibujo de primitivas gráficas básicas implementadas "a mano" sobre un `QPainter`: **línea por el algoritmo DDA**, **círculo por Pitágoras**, **círculo por coordenadas polares** y **espirales**.

## Captura

![Captura](docs/captura.png)

## Funcionalidades

- **Línea DDA**: traza una línea entre dos puntos dados (X1, Y1) y (X2, Y2).
- **Círculo Pitágoras**: círculo a partir del centro (X, Y) y el radio.
- **Círculo Polares**: círculo usando coordenadas polares incrementales.
- **Espiral 1** y **Espiral 2**: espirales con parámetros de factor, theta y radio.
- **Elegir Color**: abre un `QColorDialog` para seleccionar el color de dibujo.
- Captura de la posición del mouse en los campos de texto.

## Cómo funciona

La clase `graficos` implementa cada primitiva. Por ejemplo, `circuloPolares()` avanza el ángulo con incrementos calculados por rotación:

```cpp
dth = 1.0 / radio;
cdth = cos(dth); sdth = sin(dth);
x = 0; y = radio;
while (y >= x) {
    canvas->drawPoint(redondear(xc + x), redondear(yc + y));
    // ... los otros tres octantes
    xt = x;
    x = xt * cdth - y * sdth;
    y = y * cdth + xt * sdth;
}
```

`paintEvent()` dibuja la primitiva activa según la bandera correspondiente. La captura muestra una línea DDA trazada de (60,60) a (790,600).

## Estructura del proyecto

```
app-primitivas-de-salida/
├── main.cpp
├── dialog.h/.cpp     # Eventos y control de las primitivas
├── dialog.ui         # Panel de controles
├── graficos.h/.cpp   # Implementacion de las primitivas
└── appPrimitivasdeSalida.pro
```

## Requisitos

- Qt 6 (QtWidgets, QtGui)
- C++17

## Compilar y ejecutar

```bash
qmake6 appPrimitivasdeSalida.pro
make -j4
./appPrimitivasdeSalida
```

## Estado

Compila y ejecuta correctamente.

## Autor

Paco Woo — Práctica de la materia de **Graficación**.
