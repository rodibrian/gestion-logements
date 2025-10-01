#ifndef ETUDIANT_H
#define ETUDIANT_H

#include <QWidget>
#include <QMessageBox>

#include "mainwindow.h"
#include "nouveau.h"
#include "repartition.h"
#include "information.h"
#include "squellette.h"

namespace Ui {
class Etudiant;
}

class Etudiant : public QWidget
{
    Q_OBJECT
    
public:
    explicit Etudiant(QWidget *parent = 0);
    ~Etudiant();

    
private slots:
    void on_btnQuit_clicked();

    void on_btnAbout_clicked();

    void on_btnMenu_clicked();

    void on_btnNouveau_clicked();

    void on_btnRepartition_clicked();

    void on_btnSupprimer_clicked();

    void on_btnInfos_clicked();

    void on_btnMenu_2_clicked();

    void on_btnSearch_clicked();

    void on_lineEdit_textChanged(const QString &arg1);

    void on_lineEdit_cursorPositionChanged(int arg1, int arg2);

    void on_lineEdit_selectionChanged();


private:
    Ui::Etudiant *ui;

};

#endif // ETUDIANT_H
