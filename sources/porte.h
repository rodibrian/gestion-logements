#ifndef PORTE_H
#define PORTE_H

#include <QWidget>
#include <QMessageBox>

#include "logement.h"
#include "mainwindow.h"
#include "nouveau.h"
#include "repartition.h"
#include "information.h"

namespace Ui {
class Porte;
}

class Porte : public QWidget
{
    Q_OBJECT
    
public:
    explicit Porte(QWidget *parent = 0);
    ~Porte();


    void setBatiment(QString str);
    QString getBatiment() { return batiment;}


    void setNumero(QString str) { numero = str;}
    QString getNumero() { return numero;}

    void createWindows();

private slots:
    void on_btn01_clicked();
    void on_btn02_clicked();
    void on_btn03_clicked();
    void on_btn04_clicked();
    void on_btn05_clicked();
    void on_btn06_clicked();
    void on_btn07_clicked();
    void on_btn08_clicked();
    void on_btn09_clicked();
    void on_btn10_clicked();
    void on_btn11_clicked();
    void on_btn12_clicked();
    void on_btn13_clicked();
    void on_btn14_clicked();
    void on_btn15_clicked();
    void on_btn16_clicked();
    void on_btn17_clicked();
    void on_btn18_clicked();
    void on_btn19_clicked();
    void on_btn20_clicked();
    void on_btn21_clicked();
    void on_btn22_clicked();
    void on_btn23_clicked();
    void on_btn24_clicked();
    void on_btn25_clicked();
    void on_btn26_clicked();
    void on_btn27_clicked();
    void on_btn28_clicked();
    void on_btn29_clicked();
    void on_btn30_clicked();
    void on_btn31_clicked();
    void on_btn32_clicked();
    void on_btn33_clicked();
    void on_btn34_clicked();
    void on_btn35_clicked();
    void on_btn36_clicked();
    void on_btn37_clicked();
    void on_btn38_clicked();
    void on_btn39_clicked();
    void on_btn40_clicked();

    void on_btnMenu_clicked();

    void on_btnListesEtudiants_clicked();

    void on_btnRepartition_clicked();

    void on_btnAbout_clicked();

    void on_btnQuit_clicked();

private:
    Ui::Porte *ui;

    QString batiment;

    QString numero;
};

#endif // PORTE_H
