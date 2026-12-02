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
    explicit menu(string id_atendente, string senha, QWidget *parent = nullptr);
    ~menu();

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_3_clicked();

private:
    Ui::menu *ui;
    string id_atendente;
    string senha;
};

#endif
