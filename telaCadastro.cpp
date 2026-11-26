#include "telaCadastro.h"
#include "ui_telaCadastro.h"
#include "mainwindow.h"

telaCadastro::telaCadastro(string id_atendente, string senha, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::telaCadastro)
{
    ui->setupUi(this);
    this->id_atendente = id_atendente;
    this->senha = senha;
}

telaCadastro::~telaCadastro()
{
    delete ui;
}

void telaCadastro::on_FazerReserva_clicked()
{

    string nome = ui->nome->text().toStdString();
    string cpf = ui->cpf->text().toStdString();
    bool tipoCliente = (ui->vip->text() == "0");
    string localizacao = ui->localidade->text().toStdString();
    string tipo_quarto = ui->quarto->text().toStdString();
    int num_diaria = ui->qtd_dias->text().toInt();
    string data = ui->data->text().toStdString();
    string status = ui->status->text().toStdString();
    int total = 0;


    Reserva tempReserva = Reserva(localizacao, tipo_quarto, nome, cpf, tipoCliente, id_atendente, senha , num_diaria, data, status, total);
    Controle* controle = &Controle::getInstance();//chamando a funçao
    total = tempReserva.valor_hospedagem();
    if(status == "1"){
        status = "Confirmado";
    }//if
    else if(status == "0"){
        status = "Pendente";
    }//if


    controle->registroHospedagem(tempReserva);

    ui->aviso->setText("Reserva feita!");
}


void telaCadastro::on_pushButton_clicked()
{
    Controle* controle = &Controle::getInstance();//chamando a funçao
    controle->mostrarReservas();//salvando no arquivo
}

