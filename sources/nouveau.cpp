#include "nouveau.h"
#include "ui_nouveau.h"

#include <string>
#include <string.h>


Nouveau::Nouveau(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Nouveau)
{
    ui->setupUi(this);

    setFixedHeight(height());
    setFixedWidth(width());

    ui->widget->setStyleSheet("font-family :Signo;");

    int nombreChambre = 40;


    for (int iCount=1;iCount != nombreChambre + 1;iCount++) {
        QString tmp = "";
        if (iCount<10) tmp = tmp + "0"; // pour echapper les 01 au lieu de 1
        tmp = tmp + QString::number(iCount);

       ui->choixLogement->addItem(tmp);
    }

    Squellette *s = new Squellette();

    for (int iCount=0;iCount!=40;iCount++) {

        //cout << "\n'" << ui->choixLogement->itemText(iCount).toStdString() << "'";

        if  (s->nEtudiants_BatEtPorte(ui->choixBatiment->itemText(0),ui->choixLogement->itemText(iCount)) == s->getMAX()) {
            ui->choixLogement->setItemData(iCount,QBrush(Qt::red),Qt::BackgroundColorRole);
            ui->choixLogement->setItemData(iCount,QBrush(Qt::yellow),Qt::TextColorRole);
        }
    }

    avoirInfos = 0;
}

void Nouveau::on_choixBatiment_currentIndexChanged(const QString &arg1)
{
    Squellette *s = new Squellette();

    for (int iCount=0;iCount!=40;iCount++) {
        ui->choixLogement->setItemData(iCount,QBrush(Qt::transparent),Qt::BackgroundColorRole);
        ui->choixLogement->setItemData(iCount,QBrush(Qt::black),Qt::TextColorRole);
    }

    for (int iCount=0;iCount!=40;iCount++) {
        if (s->nEtudiants_BatEtPorte(arg1,ui->choixLogement->itemText(iCount)) == s->getMAX()) {
            ui->choixLogement->setItemData(iCount,QBrush(Qt::red),Qt::BackgroundColorRole);
            ui->choixLogement->setItemData(iCount,QBrush(Qt::yellow),Qt::TextColorRole);
        }
    }
}

Nouveau::~Nouveau()
{
    delete ui;
}

void Nouveau::on_btnAnnuler_clicked()
{
    close();
}

void Nouveau::lancer() {
    if (avoirInfos) {

        ui->choixBatiment->clear();
        ui->choixLogement->clear();

        ui->choixBatiment->addItem(iBat);
        ui->choixLogement->addItem(iPorte);
    }
}

void Nouveau::on_btnEnregistrer_clicked()
{
    Squellette *s = new Squellette;

    if (ui->inputNom->text() == "" && ui->inputPrenoms->text() == "")
        QMessageBox::critical(this,"Erreur de remplisssage","Veuillez remplir les champs du nom et/ou prenoms.");
    else {
        if (s->nEtudiants_BatEtPorte(ui->choixBatiment->currentText(),ui->choixLogement->currentText()) == 4) {
            QString msg = " Le batiment " + ui->choixBatiment->currentText() + " (Porte " + ui->choixLogement->currentText()\
                    + ") est actuellement rempli, veuillez choisir une autre chambre.";
            QMessageBox::critical(this,"Chambre rempli",msg);
        }
        else {
            QString nom = ui->inputNom->text(),
                    prenoms = ui->inputPrenoms->text(),
                    naissance = ui->inputNaissance->text(),
                    mention = ui->choixMention->currentText(),
                    niveau = ui->choixNiveau->currentText(),
                    batiment = ui->choixBatiment->currentText(),
                    porte = ui->choixLogement->currentText();


           infosEtudiant *nEt = s->nouveauEtudiant(nom,prenoms,naissance,mention,niveau,batiment,porte);

           s->print_InfosEtudiant(nEt);

           s->file_ajouterEtudiant(nEt);

           if (avoirInfos) s->rechargerListesLogements(lLogement,lDispo,iBat,iPorte);
           else s->rechargerListes(l);
           close();

           QString msg = "L'etudiant " + nEt->nom + " " + nEt->prenoms + " est ajouté avec succes dans le batiment "\
                   + nEt->batiment + " (Porte " + nEt->porte + ")";
           QMessageBox::information(this,"Ajout fait",msg);

    }

    }

}

void Nouveau::on_choixLogement_currentIndexChanged(const QString &arg1) {
    arg1.toInt(); // pour échapper un WARNING tout simplement
}
