#include "telaCadastro.h"
#include "ui_telaCadastro.h"
#include "mainwindow.h"
#include "menu.h"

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

    string nome = ui->NOME->text().toStdString();
    string cpf = ui->CPF->text().toStdString();

    // Tipo de cliente
    bool tipoCliente = ui->vip->isChecked();

    // Local hotel
    string localizacao = ui->LOCALBox->currentText().toStdString();

    string tipo_quarto = ui->QuartoBox->currentText().toStdString();

    int num_diaria = ui->DIAS->text().toInt();

    string data = ui->DATA->text().toStdString();

    // Status do pagamento
    string status = ui->STATUS->currentText().toStdString();

    // verificando se o cpf existe
    if(cpf.length() != 14){
        QMessageBox::warning(this, "CPF inválido",
                             "O CPF deve conter exatamente 11 dígitos.");

        ui->cpf->setFocus();
        return;
    }//if

    // verificando se a quantidade de dias existe
    if(num_diaria <= 0){
        QMessageBox::warning(this, "Quatidade de dias inválido",
                             "Digite a quantidades de dias novamente.");

        ui->cpf->setFocus();
        return;
    }//if

    // verificando se a data existe
    if(data.substr(0,2) == "00" || data.substr(3,2) == "00"){
        QMessageBox::warning(this, "Data inválido",
                             "Digite uma data valida");

        ui->cpf->setFocus();
        return;
    }

    // Verificando o formato da data
    if(data.size() != 10 || data[2] != '/' || data[5] != '/'){
        QMessageBox::warning(this, "Data inválido",
                             "Digite a data usando 00/00/0000");

        ui->cpf->setFocus();
        return;
    }//if

    if(status == "1"){
        status = "Confirmado";
    }//if
    else if(status == "0"){
        status = "Pendente";
    }//if

    int total = 0;
    Reserva tempReserva = Reserva(localizacao, tipo_quarto, nome, cpf, tipoCliente, id_atendente, senha , num_diaria, data, status, total);
    Controle* controle = &Controle::getInstance();//chamando a funçao
    total = tempReserva.valor_hospedagem();

    string nova_data = tempReserva.adicionarDias(tempReserva.DataAtual(), 395);
    if(tempReserva.ConverterData(data) > tempReserva.ConverterData(nova_data)){
        QMessageBox::warning(this, "Data de check-in inválida",
                             "Digite a data novamente.");

        ui->cpf->setFocus();
        return;
    }//if


    // Verificando se a data não é anterior à data atual
    if(tempReserva.ConverterData(data) <
        tempReserva.ConverterData(tempReserva.DataAtual())){

        QMessageBox::warning(this, "Data invalida",
                             "Digite a data depois da data atual");

        ui->CPF->setFocus();
        return;
    }//if

    if(!controle->verificaDisponibilidade(localizacao, tipo_quarto, data, num_diaria, status)){
        QMessageBox::warning(this, "Quarto indisponivel",
                             "Quarto indisponivel nessa data");

        ui->LOCALBox->setFocus();
        return;
    }//if

    if(tempReserva.verificarCidade(localizacao) != 1){
        QMessageBox::warning(this, "Local inválido",
                             "Digite o local novamente.");

        ui->LOCALBox->setFocus();
        return;
    }//if

    if(tempReserva.valor_diaria(tipo_quarto) == 0){
        QMessageBox::warning(this, "Tipo de quarto inválido",
                             "Digite o quarto novamente.");

        ui->QuartoBox->setFocus();
        return;
    }//if

    controle->registroHospedagem(tempReserva);

    QMessageBox::information(this, "Reserva", "Reserva feita!");
}

// fechando a tela e voltando para a anterior
void telaCadastro::on_back_clicked()
{
    menu *novaJanela = new menu(id_atendente, senha, nullptr);
    novaJanela->show();
    this->close();
}
