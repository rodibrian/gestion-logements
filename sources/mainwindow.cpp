#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    Squellette *s = new Squellette();

    ui->btnBatiment->setText("07");

    ui->btnPorte->setText(QString::number(s->nLogeDisponible()) + "/280");

    ui->btnEtudiant->setText(QString::number(s->nEtudiants()));

    //ui->centralWidget->setStyleSheet("font-family :Signo;");

    //setFixedHeight(height());
    //setFixedWidth(width());
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnListes_clicked()
{
    close();
    Etudiant* e = new Etudiant();
    e->show();
}

void MainWindow::on_btnRepartition_clicked()
{
    close();

    Repartition* r = new Repartition();

    r->show();

}

void MainWindow::on_btnAbout_clicked()
{
    QString aPropos = "Une application de gestion de logement capable de gérer les etudiants\n d'une université dans tout les batiments\n\n - version: v1.0.0 ";
    QMessageBox::about(this,"A propos de l'application",aPropos);
}

void MainWindow::on_btnQuit_clicked()
{
    close();
}
