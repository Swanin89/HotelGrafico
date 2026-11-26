#include "menu.h"
#include "ui_menu.h"
#include "mainwindow.h"
#include "telaCadastro.h"
#include ".cpp/tabelaReservas.h"

menu::menu(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::menu)
{
    ui->setupUi(this);
}

menu::~menu()
{
    delete ui;
}

void menu::on_pushButton_clicked()
{
    telaCadastro *cadastro = new telaCadastro(this);
    cadastro->show();
}


void menu::on_pushButton_2_clicked()
{
    TabelaReservas *tabela = new TabelaReservas(this);
    tabela->show();
}

