#ifndef LOGEMENT_H
#define LOGEMENT_H

#include <QWidget>
#include <iostream>

#include "mainwindow.h"
#include "nouveau.h"
#include "repartition.h"
#include "information.h"
#include "squellette.h"

using namespace std;

namespace Ui {
class Logement;
}

class Logement : public QWidget
{
    Q_OBJECT
    
public:
    explicit Logement(QWidget *parent = 0);
    ~Logement();

    void setBatiment(QString str) { batiment = str;}
    void setPorte(QString str) { porte = str;}

    QString getBatiment() { return batiment;}
    QString getPorte() { return porte;}

    QListWidget* getListeEtudiants();
    QLabel* getLabelDiponibles();

    void lancer();


    void editerTitre();
    
private slots:
    void on_btnInfos_clicked();

    void on_btnNouveau_clicked();

    void on_btnSupprimer_clicked();

private:
    Ui::Logement *ui;

    QString batiment, porte;
};

#endif // LOGEMENT_H
