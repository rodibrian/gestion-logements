#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QMessageBox>

#include "etudiant.h"
#include "repartition.h"
#include "squellette.h"


namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT
    
public:
    explicit MainWindow(QWidget *parent = 0);
    ~MainWindow();
    
private slots:
    void on_btnListes_clicked();

    void on_btnRepartition_clicked();

    void on_btnAbout_clicked();

    void on_btnQuit_clicked();

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
