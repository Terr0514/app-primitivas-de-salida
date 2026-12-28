#ifndef DIALOG_H
#define DIALOG_H

#include <QDialog>
#include "graficos.h"
#include <QColorDialog>
#include <QMouseEvent>

QT_BEGIN_NAMESPACE
namespace Ui { class Dialog; }
QT_END_NAMESPACE

class Dialog : public QDialog
{
    Q_OBJECT

public:
    Dialog(QWidget *parent = nullptr);
    ~Dialog();

private slots:
    void on_pushButton_clicked();//linea
                                 //color
    void on_pushButton_3_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_5_clicked();

    void on_pushButton_6_clicked();

private:
    Ui::Dialog *ui;
    void paintEvent(QPaintEvent *e) ;
    QColor color;
    QPainter *Canvas;
    int x1, y1, x2, y2, xc, yc, radio;
    double radio_e, factor, th;
    bool linea;
    bool circuloP;
    bool circuloPol;
    bool esp1;
    bool esp2;

protected:
    void mousePressEvent(QMouseEvent *event);
    void mouseRealeaseEvent(QMouseEvent *event);
    void mouseMoveEvent(QMouseEvent *event);

    void mouseDoubleClickedEvent(QMouseEvent *event);

};
#endif // DIALOG_H
