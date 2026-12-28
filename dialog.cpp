#include "dialog.h"
#include "ui_dialog.h"
#include "graficos.h"
#include <QPainter>

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog)
{
    ui->setupUi(this);
    x1= y1 = x2 = y2 =0;

}

Dialog::~Dialog()
{
    delete ui;


}


void Dialog::mousePressEvent(QMouseEvent *event)
{
 ui->lineEdit->setText(QString::number(event->pos().x()));
 ui->lineEdit_2->setText(QString::number(event->pos().y()));

 ui->lineEdit_5->setText(QString::number(event->pos().x()));
 ui->lineEdit_6->setText(QString::number(event->pos().y()));

}

void Dialog::mouseRealeaseEvent(QMouseEvent *event)
{
    ui->lineEdit_3->setText(QString::number(event->pos().x()));
    ui->lineEdit_4->setText(QString::number(event->pos().y()));

    ui->lineEdit_7->setText( QString::number( ui->lineEdit_4->text().toInt() - ui->lineEdit_2->text().toInt() ) );
    on_pushButton_clicked();
}

void Dialog::mouseMoveEvent(QMouseEvent *event)
{
ui->lineEdit_3->setText(QString::number(event->pos().x()));
ui->lineEdit_4->setText(QString::number(event->pos().y()));
on_pushButton_clicked();
}

void Dialog::mouseDoubleClickedEvent(QMouseEvent *event)
{

}


void Dialog::on_pushButton_clicked()
{
    x1 = ui->lineEdit->text().toInt();
    y1 = ui->lineEdit_2->text().toInt();

    x2 = ui->lineEdit_3->text().toInt();
    y2 = ui->lineEdit_4->text().toInt();


    linea = true;
    circuloP = false;
    circuloPol = false;
    esp1 = false;
    esp2 = false;
    this->repaint();

}


void Dialog::on_pushButton_3_clicked()
{
    xc = ui->lineEdit_5->text().toInt();
    yc = ui->lineEdit_6->text().toInt();
    radio = ui->lineEdit_7->text().toInt();

circuloP = true;
linea = false;
circuloPol = false;
esp2 = false;

update();
}


void Dialog::on_pushButton_2_clicked()
{
   QColor seleccionarColor = QColorDialog::getColor(Qt::white,this,"Selecciona un color");
   if(seleccionarColor.isValid()){
       color = seleccionarColor;
   }
}

void Dialog::paintEvent(QPaintEvent *e)
{
    Canvas = new QPainter(this);
    graficos *graficos = new class graficos();
     if(linea){
    graficos->lineaDDA(x1,y1,x2,y2,Canvas,color);
     }
    else if(circuloP){
     graficos->circuloPitagoras(xc,yc,radio,Canvas, color);
    }
     else if (circuloPol){
         graficos->circuloPolares(xc,yc,radio,Canvas, color);
     } else if(esp1){
         graficos->espiral1( radio_e ,factor ,Canvas, color );
     }else if(esp2){
         graficos->espiral2( radio_e, th, Canvas, color );
     }
    Canvas->end();
    linea = false;
    circuloP = false;
    circuloPol = false;
    esp1 = false;
    esp2 = false;
}


void Dialog::on_pushButton_4_clicked()
{
    xc = ui->lineEdit_5->text().toInt();
    yc = ui->lineEdit_6->text().toInt();
    radio = ui->lineEdit_7->text().toInt();

    esp1 = false;
    circuloP = false;
    linea = false;
    circuloPol = true;
    esp2 = false;
    update();
}


void Dialog::on_pushButton_5_clicked()
{
  factor = ui->doubleSpinBox->value();
  radio_e = ui->doubleSpinBox_3->value();
  esp1 = true;
  circuloP = false;
  linea = false;
  circuloPol = false;
  esp2 = false;
  update();

}


void Dialog::on_pushButton_6_clicked()
{
  th = ui->doubleSpinBox_2->value();
  radio_e = ui->doubleSpinBox_3->value();
  esp1 = false;
  circuloP = false;
  linea = false;
  circuloPol = false;
  esp2 = true;
  update();
}

