#include "graficos.h"

graficos::graficos()
{

}



void graficos::lineaDDA(int x1, int y1, int x2, int y2, QPainter *canvas, QColor color)
{
    int pasos;// steps, cantidad de pixeles a dibujar
        int dx = x2 - x1;
        int dy = y2 - y1;
        double x_inc, y_inc, x = x1, y = y1;


        if(abs(dx) > abs(dy))
            pasos = abs(dx);
        else
            pasos = abs(dy);

        // aplicar en ambos el cast
        x_inc = double(dx)/pasos;
        y_inc = double(dy)/double(pasos);

        // Primer punto de la línea
        canvas->setPen(color);// RECIBE EL COLOR
        canvas->drawPoint(redondear(x), redondear(y));

        for(int k = 0; k<= pasos; k++)
        {
            x = x + x_inc;
            y = y + y_inc;
            canvas->drawPoint(redondear(x), redondear(y));
        }

}

void graficos::circuloPitagoras(int xc, int yc, int radio, QPainter *canvas, QColor color)
{
float y;
canvas->setPen(color);
for(int x = xc - radio  ; x<= xc + radio ; x++ )
{
y = yc + sqrt((radio * radio) - pow(( x - xc ), 2.0 ));
canvas->drawPoint( x , y );
y = yc - sqrt((radio * radio) - pow(( x - xc ), 2.0 ));
canvas->drawPoint( x , y );
}
 }

void graficos::circuloPolares(int xc, int yc, int radio, QPainter *canvas, QColor color)
{
    canvas->setPen( color );
    double dth, cdth, sdth, x, y, xt;
    dth= 1.0/radio;
    cdth = cos(dth);
    sdth = sin(dth);
    x= 0;
    y= radio;
    while(y >= x){
        canvas->drawPoint(redondear(xc + x), redondear(yc + y));
        canvas->drawPoint(redondear(xc - x), redondear(yc + y));
        canvas->drawPoint(redondear(xc - x), redondear(yc - y));
        canvas->drawPoint(redondear(xc + x), redondear(yc - y));
        xt = x;
        x = xt * cdth - y * sdth;
        y = y * cdth + xt * sdth;
    }
}

void graficos::espiral1(double radio, double factor, QPainter *canvas, QColor color)
{
int xc = canvas->window().width()/2;
int yc = canvas->window().height()/2-70;

const double dos_pi = 6.28318;
canvas->setPen( color );
int cont;
double dth, cth , sth, x, y, xt, yt, x_tmp;
dth = dos_pi / ( factor * radio );
cth = cos(dth);
sth = sin(dth);
  x = 0.0;
  y = radio;
cont = 0;
xt = xc + x;
yt = yc + y;
do{
 x_tmp = x;
 x = ( x * cth - y * sth );
 y = ( y * cth + x_tmp * sth );
 if( x>0 )
 {
     x+=0.5;
 }
 else{ x-=0.5; }
 if (y>0 ){ y+=0.5; }

 lineaDDA( redondear( xt + .5 ), redondear( yt + .5 ), redondear( xc + x + .5 ), redondear( yc + y + .5 ), canvas, color );
 xt = xc + x;
 yt = yc + y;
 cont++;
}while( cont<300 );
}

void graficos::espiral2(double radio, double th, QPainter *canvas, QColor color)
{
int xc = canvas->window().width()/2, yc = canvas->window().height()/2-80;
canvas->setPen(color);
double x, y, xt, yt;
double const rad = radio;
double const t = th;

x = radio * cos(th);
y = radio * sin(th);
xt = xc + x;
yt = yc + y;
while ( radio <= 230  )
{

th += t;
radio += rad;
x =  radio * cos(th);
y =  radio * sin(th);
lineaDDA( redondear( xt + .5 ), redondear( yt + .5 ), redondear( xc + x + .5 ), redondear( yc + y + .5 ), canvas, color );
xt = xc + x;
yt = yc + y;
}



}













