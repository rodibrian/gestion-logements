#ifndef REPARTITION_H
#define REPARTITION_H

#include <QWidget>
#include <QMessageBox>


#include "porte.h"
#include "mainwindow.h"
#include "nouveau.h"
#include "repartition.h"
#include "information.h"


namespace Ui {
class Repartition;
}

class Repartition : public QWidget
{
    Q_OBJECT
    
public:
    explicit Repartition(QWidget *parent = 0);
    ~Repartition();
    
private slots:
    void on_btnA_clicked();

    void on_btnB_clicked();

    void on_btnC_clicked();

    void on_btnD_clicked();

    void on_btnE_clicked();

    void on_btnF_clicked();

    void on_btnG_clicked();

    void on_btnMenu_clicked();

    void on_btnListesEtudiants_clicked();

    void on_btnRepartition_clicked();

    void on_btnAbout_clicked();

    void on_btnQuit_clicked();

private:
    Ui::Repartition *ui;
};

#endif // REPARTITION_H
