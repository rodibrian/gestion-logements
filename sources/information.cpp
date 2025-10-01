#include "information.h"
#include "ui_information.h"

Information::Information(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Information)
{
    ui->setupUi(this);

    ui->widget->setStyleSheet("font-family :Signo;");

    setFixedHeight(height());
    setFixedWidth(width());
}

Information::~Information()
{
    delete ui;
}

void Information::on_btnClose_clicked()
{
    close();
}

void Information::information(QString id) {
    Squellette *s = new Squellette();

    setIdInfos(id);

    infosEtudiant* pers = s->getEtudiantById(getIdInfos());

    QString tmp;

    tmp = pers->nom + " " + pers->prenoms;
    ui->labelNomEtPrenoms->setText(tmp);

    tmp = pers->naissance + " (" + QString::number(s->getAgeByNaissance(pers->naissance)) + " ans)";
    ui->labelNaissance->setText(tmp);

    tmp = pers->mention + " (" + pers->niveau + ")";
    ui->labelMentionEtNiveau->setText(tmp);

    tmp = "Batiment " + pers->batiment + " (Porte " + pers->porte + ")";
    ui->labelBatimentEtPorte->setText(tmp);
}
