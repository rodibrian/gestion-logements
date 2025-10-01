#ifndef NOUVEAU_H
#define NOUVEAU_H


#include <QWidget>
#include <QListWidget>
#include "etudiant.h"
#include "mainwindow.h"
#include "nouveau.h"
#include "repartition.h"
#include "information.h"
#include "squellette.h"

namespace Ui {
class Nouveau;
}

class Nouveau : public QWidget
{
    Q_OBJECT
    
public:
    explicit Nouveau(QWidget *parent = 0);
    ~Nouveau();

    QWidget* getParentWidget() { return pW;}

    void setParentWidget(QWidget* e) { pW = e;}

    void getlist(QTableWidget* x) { l  = x; }

    void getlistLogement(QListWidget* x) { lLogement = x;}

    void setLabel(QLabel *l) { lDispo = l;}

    void setBatimentEtPorte(QString bat,QString porte) { iBat = bat, iPorte = porte, avoirInfos = 1; }

    void lancer();
    
private slots:
    void on_btnAnnuler_clicked();

    void on_btnEnregistrer_clicked();


    void on_choixLogement_currentIndexChanged(const QString &arg1);

    void on_choixBatiment_currentIndexChanged(const QString &arg1);

private:
    Ui::Nouveau *ui;

    QWidget* pW;

    QTableWidget *l;

    QListWidget *lLogement;

    QLabel *lDispo;

    Information* pw;

    QString iBat,iPorte;

    int avoirInfos;
};

#endif // NOUVEAU_H


