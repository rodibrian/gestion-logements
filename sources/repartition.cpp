#include "repartition.h"
#include "ui_repartition.h"

Repartition::Repartition(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Repartition)
{
    ui->setupUi(this);

    setFixedHeight(height());
    setFixedWidth(width());

    ui->widget->setStyleSheet("font-family :Signo;");
}

Repartition::~Repartition()
{
    delete ui;
}

void Repartition::on_btnA_clicked()
{
    // logement A

    close();

    Porte* p = new Porte();

    p->show();

    p->setBatiment("A");

}

void Repartition::on_btnB_clicked()
{
    // logement B
    Porte* p = new Porte();


    close();

    p->show();

    p->setBatiment("B");

}

void Repartition::on_btnC_clicked()
{
    // logement C


    close();
    Porte* p = new Porte();

    p->show();

    p->setBatiment("C");

}

void Repartition::on_btnD_clicked()
{
    // logement D


    close();
    Porte* p = new Porte();

    p->show();

    p->setBatiment("D");

}

void Repartition::on_btnE_clicked()
{
    // logement E


    close();
    Porte* p = new Porte();

    p->show();

    p->setBatiment("E");

}

void Repartition::on_btnF_clicked()
{
    // logmement F


    close();
    Porte* p = new Porte();

    p->show();

    p->setBatiment("F");

}

void Repartition::on_btnG_clicked()
{
    // logement G


    close();
    Porte* p = new Porte();

    p->show();

    p->setBatiment("G");
}

void Repartition::on_btnMenu_clicked()
{
    close();

    MainWindow *m = new MainWindow();

    m->show();
}

void Repartition::on_btnListesEtudiants_clicked()
{
    close();

    Etudiant *e = new Etudiant();

    e->show();

}

void Repartition::on_btnRepartition_clicked()
{
    // non fonctionnel
}

void Repartition::on_btnAbout_clicked()
{
    QString aPropos = "Une application de gestion de logement open source\n\n - version: v1.0.0 ";
    QMessageBox::about(this,"A propos de l'application",aPropos);
}

void Repartition::on_btnQuit_clicked()
{
    close();
}
