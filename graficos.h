#ifndef GRAFICOS_H
#define GRAFICOS_H
#include <QPainter>
#include <QColor>
#include <QtGui>
#include <QtCore>

class graficos
{
public:
    int redondear(double n)
    {
        return int(n+0.5);
    }
    graficos();

   void lineaDDA(int x1, int y1, int x2, int y2, QPainter *canvas, QColor color);
   void circuloPitagoras( int xc, int yc, int radio, QPainter *canvas, QColor color );
   void circuloPolares( int xc, int yc, int radio, QPainter *canvas, QColor color );
   void espiral1( double radio, double factor, QPainter * canvas, QColor color );
   void espiral2( double radio, double th, QPainter *canvas, QColor color );
};

#endif // GRAFICOS_H
