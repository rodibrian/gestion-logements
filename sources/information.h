#ifndef INFORMATION_H
#define INFORMATION_H

#include <QWidget>

#include "squellette.h"

namespace Ui {
class Information;
}

class Information : public QWidget
{
    Q_OBJECT
    
public:
    explicit Information(QWidget *parent = 0);
    ~Information();

    void information(QString id);

    QString getIdInfos() { return idInfos;}
    void setIdInfos(QString id) { idInfos = id;}

    
private slots:
    void on_btnClose_clicked();

private:
    Ui::Information *ui;

    QString idInfos;
};

#endif // INFORMATION_H
