#ifndef MENU_H
#define MENU_H

#include "mainwindow.h"

using namespace std;

namespace Ui {
class menu;
}

class menu : public QDialog
{
    Q_OBJECT

public:
    explicit menu(string id_atendente, string senha,QWidget *parent = nullptr);
    ~menu();

private slots:
    void on_fazReserva_clicked();

private:
    Ui::menu *ui;
    string id_atendente;
    string senha;
};

#endif