#include "etudiant.h"
#include "ui_etudiant.h"

Etudiant::Etudiant(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Etudiant)
{
    ui->setupUi(this);

    ui->widget->setStyleSheet("font-family :Signo;");

    Squellette *s = new Squellette();

    s->rechargerListes(ui->listesEtudiants);

    setFixedHeight(height());
    setFixedWidth(width());

}

Etudiant::~Etudiant()
{
    delete ui;
}

void Etudiant::on_btnQuit_clicked()
{
    close();
}

void Etudiant::on_btnAbout_clicked()
{
    QString aPropos = "Une application de gestion de logement open source\n\n - version: v1.0.0 ";
    QMessageBox::about(this,"A propos de l'application",aPropos);
}

void Etudiant::on_btnMenu_clicked()
{
    close();

    MainWindow* m = new MainWindow();

    m->show();
}

void Etudiant::on_btnNouveau_clicked()
{
    //close();

    Nouveau* n = new Nouveau();

    n->getlist(ui->listesEtudiants);


    n->show();

}

void Etudiant::on_btnRepartition_clicked()
{
    close();

    Repartition* r = new Repartition();

    r->show();
}

void Etudiant::on_btnSupprimer_clicked()
{
    // action de suppression

    if (ui->listesEtudiants->currentItem() != NULL) {
        QString idCurrent = ui->listesEtudiants->verticalHeaderItem(ui->listesEtudiants->currentRow())->text();

        ui->listesEtudiants->currentItem()->setBackground(QColor("red"));

        Squellette* s = new Squellette();


        s->supprimer(idCurrent);

        s->rechargerListes(ui->listesEtudiants);

        ui->listesEtudiants->setCurrentItem(NULL);

        ui->lineEdit->setText("");
    }

}

void Etudiant::on_btnInfos_clicked()
{   
    if (ui->listesEtudiants->currentItem() != NULL) {
        Information* i = new Information();

        i->information(ui->listesEtudiants->verticalHeaderItem(ui->listesEtudiants->currentRow())->text());

        i->show();
    }

}


void Etudiant::on_btnMenu_2_clicked()
{

}

void Etudiant::on_btnSearch_clicked()
{

}

void Etudiant::on_lineEdit_textChanged(const QString &arg1) {

    Squellette *s = new Squellette();

    ui->listesEtudiants->clear();

    vector<infosEtudiant*> li;
    int nSearch = 0;
    for (int iCount=0;iCount != s->nEtudiants();iCount++) {
        QString tmp = s->getListesEtudiants()[iCount]->nom.toLower() + s->getListesEtudiants()[iCount]->prenoms.toLower();
        if (s->getListesEtudiants()[iCount]->nom.toLower().contains(arg1.toLower()) || s->getListesEtudiants()[iCount]->prenoms.toLower().contains(arg1.toLower())) {
            li.push_back(s->getListesEtudiants()[iCount]);
            nSearch++;
        }
    }

    ui->labelSearch->setText("Resultat(s) de recherche(s) : "+QString::number(nSearch));

    ui->listesEtudiants->setRowCount((int) li.size());


    for (int iCount=0;iCount!=(int)li.size();iCount++) {
        QString tmp;

        ui->listesEtudiants->setVerticalHeaderItem(iCount,new QTableWidgetItem(li[iCount]->id));

        tmp = li[iCount]->nom + " " + li[iCount]->prenoms;
        ui->listesEtudiants->setItem(iCount,0,new QTableWidgetItem(tmp));

        tmp = li[iCount]->naissance + " (" + QString::number(s->getAgeByNaissance(li[iCount]->naissance)) + " ans)";
        ui->listesEtudiants->setItem(iCount,1,new QTableWidgetItem(tmp));

        tmp = li[iCount]->mention + " ( " + li[iCount]->niveau + ")";
        ui->listesEtudiants->setItem(iCount,2,new QTableWidgetItem(tmp));

        tmp = "Batiment " + li[iCount]->batiment + " (Porte " + li[iCount]->porte + ")";
        ui->listesEtudiants->setItem(iCount,3,new QTableWidgetItem(tmp));
    }

}

void Etudiant::on_lineEdit_cursorPositionChanged(int arg1, int arg2) {
   QString::number(arg1+arg2); // échapper le warning
}

void Etudiant::on_lineEdit_selectionChanged() {

}
