#include "logement.h"
#include "ui_logement.h"

Logement::Logement(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Logement)
{
    ui->setupUi(this);

    setFixedHeight(height());
    setFixedWidth(width());

}

Logement::~Logement()
{
    delete ui;
}


void Logement::lancer() {
    Squellette *s = new Squellette();

    s->rechargerListesLogements(ui->listesEtudiants,ui->labelNombresDisponibles,getBatiment(),getPorte());

}

void Logement::on_btnInfos_clicked()
{
    if (ui->listesEtudiants->currentItem() != NULL) {

    Information* i = new Information();

    QString idInfos = ui->listesEtudiants->currentItem()->text().left(4);

    i->information(idInfos);

    i->show();
    }
}

void Logement::on_btnNouveau_clicked()
{

    Squellette *s = new Squellette();

    if (s->nEtudiants_BatEtPorte(getBatiment(),getPorte()) == 4)
        QMessageBox::critical(this,"Batiment rempli","Impossible d'y ajouté quelqu'un car c'est dejà rempli.\n Veuiller"\
                              "Trouver une autre chambre libre.");
    else {
        Nouveau *n = new Nouveau();

        n->getlistLogement(ui->listesEtudiants);

        n->setLabel(ui->labelNombresDisponibles);

        n->setBatimentEtPorte(getBatiment(),getPorte());

        n->lancer();

        n->show();
    }

}

QListWidget* Logement::getListeEtudiants() {
    return ui->listesEtudiants;
}

QLabel* Logement::getLabelDiponibles() {
    return ui->labelNombresDisponibles;
}

void Logement::on_btnSupprimer_clicked()
{
    if (ui->listesEtudiants->currentItem() != NULL) {
        QString idCurrent = ui->listesEtudiants->currentItem()->text().left(4);
        ui->listesEtudiants->currentItem()->setBackground(QColor("red"));

        Squellette* s = new Squellette();


        s->supprimer(idCurrent);

        s->rechargerListesLogements(ui->listesEtudiants,ui->labelNombresDisponibles,getBatiment(),getPorte());

        ui->listesEtudiants->setCurrentItem(NULL);
    }

}

void Logement::editerTitre() {
    QString tmp = "Batiment " + getBatiment() + " ( Porte " + getPorte() + ")";
    ui->labelBatimentEtPorte->setText(tmp);
}
