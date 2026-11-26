#include "menu.h"
#include "ui_menu.h"
#include "mainwindow.h"
#include "telaCadastro.h"
#include "tabelaReservas.h"

menu::menu(string id_atendente, string senha, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::menu)
{
    ui->setupUi(this);
    this->id_atendente = id_atendente;
    this->senha = senha;
}

menu::~menu()
{
    delete ui;
}

void menu::on_pushButton_clicked()
{
    telaCadastro *cadastro = new telaCadastro(id_atendente, senha, this);
    cadastro->show();
}


void menu::on_pushButton_2_clicked()
{
    TabelaReservas *tabela = new TabelaReservas(this);
    tabela->show();
}

