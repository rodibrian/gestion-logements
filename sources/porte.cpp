#include "porte.h"
#include "ui_porte.h"

#include <iostream>

using namespace std;

Porte::Porte(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Porte)
{
    ui->setupUi(this);

    setFixedHeight(height());
    setFixedWidth(width());

    ui->widget->setStyleSheet("font-family :Signo;");

}

Porte::~Porte()
{
    delete ui;
}

void Porte::setBatiment(QString str) {
    batiment = str;
    QString tmp = "Repartion Logement (Batiments " + str + ")";
    ui->label->setText(tmp);
}


// porte porte

void Porte::on_btn01_clicked() { setNumero("01"); createWindows();}
void Porte::on_btn02_clicked() { setNumero("02"); createWindows();}
void Porte::on_btn03_clicked() { setNumero("03"); createWindows();}
void Porte::on_btn04_clicked() { setNumero("04"); createWindows();}
void Porte::on_btn05_clicked() { setNumero("05"); createWindows();}
void Porte::on_btn06_clicked() { setNumero("06"); createWindows();}
void Porte::on_btn07_clicked() { setNumero("07"); createWindows();}
void Porte::on_btn08_clicked() { setNumero("08"); createWindows();}
void Porte::on_btn09_clicked() { setNumero("09"); createWindows();}
void Porte::on_btn10_clicked() { setNumero("10"); createWindows();}
void Porte::on_btn11_clicked() { setNumero("11"); createWindows();}
void Porte::on_btn12_clicked() { setNumero("12"); createWindows();}
void Porte::on_btn13_clicked() { setNumero("13"); createWindows();}
void Porte::on_btn14_clicked() { setNumero("14"); createWindows();}
void Porte::on_btn15_clicked() { setNumero("15"); createWindows();}
void Porte::on_btn16_clicked() { setNumero("16"); createWindows();}
void Porte::on_btn17_clicked() { setNumero("17"); createWindows();}
void Porte::on_btn18_clicked() { setNumero("18"); createWindows();}
void Porte::on_btn19_clicked() { setNumero("19"); createWindows();}
void Porte::on_btn20_clicked() { setNumero("20"); createWindows();}
void Porte::on_btn21_clicked() { setNumero("21"); createWindows();}
void Porte::on_btn22_clicked() { setNumero("22"); createWindows();}
void Porte::on_btn23_clicked() { setNumero("23"); createWindows();}
void Porte::on_btn24_clicked() { setNumero("24"); createWindows();}
void Porte::on_btn25_clicked() { setNumero("25"); createWindows();}
void Porte::on_btn26_clicked() { setNumero("26"); createWindows();}
void Porte::on_btn27_clicked() { setNumero("27"); createWindows();}
void Porte::on_btn28_clicked() { setNumero("28"); createWindows();}
void Porte::on_btn29_clicked() { setNumero("29"); createWindows();}
void Porte::on_btn30_clicked() { setNumero("30"); createWindows();}
void Porte::on_btn31_clicked() { setNumero("31"); createWindows();}
void Porte::on_btn32_clicked() { setNumero("32"); createWindows();}
void Porte::on_btn33_clicked() { setNumero("33"); createWindows();}
void Porte::on_btn34_clicked() { setNumero("34"); createWindows();}
void Porte::on_btn35_clicked() { setNumero("35"); createWindows();}
void Porte::on_btn36_clicked() { setNumero("36"); createWindows();}
void Porte::on_btn37_clicked() { setNumero("37"); createWindows();}
void Porte::on_btn38_clicked() { setNumero("38"); createWindows();}
void Porte::on_btn39_clicked() { setNumero("39"); createWindows();}
void Porte::on_btn40_clicked() { setNumero("40"); createWindows();}



void Porte::createWindows() {
    Logement* l = new Logement();

    l->setBatiment(getBatiment());
    l->setPorte(getNumero());

    l->editerTitre();

    l->lancer();

    Squellette *s = new Squellette();

    s->rechargerListesLogements(l->getListeEtudiants(),l->getLabelDiponibles(),getBatiment(),getNumero());

    l->show();
}





void Porte::on_btnMenu_clicked()
{
    close();

    MainWindow* m = new MainWindow();

    m->show();
}

void Porte::on_btnListesEtudiants_clicked()
{
    close();

    Etudiant *e = new Etudiant();

    e->show();

}

void Porte::on_btnRepartition_clicked()
{
    close();

    Repartition *r = new Repartition();

    r->show();

}

void Porte::on_btnAbout_clicked()
{
    QString aPropos = "Une application de gestion de logement open source\n\n - version: v1.0.0 ";
    QMessageBox::about(this,"A propos de l'application",aPropos);
}

void Porte::on_btnQuit_clicked()
{
    close();
}
