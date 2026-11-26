#include "menu.h"
#include "ui_menu.h"
#include "mainwindow.h"
#include "telaCadastro.h"

menu::menu(string id_atendente, string senha, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::menu)
{
    ui->setupUi(this);
}

menu::~menu()
{
    delete ui;
}

void menu::on_fazReserva_clicked()
{
    telaCadastro *cadastro = new telaCadastro(id_atendente, senha, this);
    cadastro->show();
}