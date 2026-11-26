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
    string nome = ui->insereNome->text().toStdString();
    string cpf = ui->insereCPF->text().toStdString();

    if(cpf.length() != 11){
        QMessageBox::warning(this, "cpf invalido", "deve ter 11 digitos");
        return;
    }

    string localizacao = ui->localBox->currentText().toStdString();
    string tipoQuarto = ui->tipoQuartoBox->currentText().toStdString();
    int num_diaria = ui->qtdDiaria->value();
    string data = ui->dataEntrada->date().toString("DD/MM/YYYY").toStdString();
    string status = ui->pagamentoBox->currentText().toStdString();
    bool tipoCliente = (ui->vip->text() == "1");
    int total = 0;


    Reserva tempReserva = Reserva(localizacao, tipoQuarto, nome, cpf, tipoCliente, id_atendente, senha , num_diaria, data, status, total);
    Controle* controle = &Controle::getInstance();//chamando a funçao
    total = tempReserva.valor_hospedagem();

    controle->registroHospedagem(tempReserva);

    //ui->aviso->setText("Reserva feita!");
}


void telaCadastro::on_pushButton_clicked()
{
    Controle* controle = &Controle::getInstance();//chamando a funçao
    controle->mostrarReservas();//salvando no arquivo
}