#include "tabelaReservas.h"
#include "../.h/ui_tabelaReservas.h"
#include ".h/controle.h"
#include "verificarPagamento.h"

TabelaReservas::TabelaReservas(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TabelaReservas)
{
    ui->setupUi(this);

    carregarReservas();

}

TabelaReservas::~TabelaReservas()
{
    delete ui;
}

void TabelaReservas::carregarReservas()
{
    Controle* controle = &Controle::getInstance();//chamando a funçao

    vector<Reserva> reservas = controle->getReservas();

    ui->tableWidget->setRowCount(reservas.size());

    for(int i = 0; i < reservas.size(); i++)
    {

        ui->tableWidget->setItem(i, 0,
        new QTableWidgetItem(QString::fromStdString(reservas[i].getIdAtendente())));

        ui->tableWidget->setItem(i, 1,
        new QTableWidgetItem(QString::fromStdString(reservas[i].getSenha())));

        ui->tableWidget->setItem(i, 2,
        new QTableWidgetItem(QString::fromStdString(reservas[i].getNome())));

        ui->tableWidget->setItem(i, 3,
        new QTableWidgetItem(QString::fromStdString(reservas[i].getCpf())));

        ui->tableWidget->setItem(i, 4,
        new QTableWidgetItem(reservas[i].getTipo() ? "Sim" : "Não"));

        ui->tableWidget->setItem(i, 5,
        new QTableWidgetItem(QString::fromStdString(reservas[i].getLocalizacao())));

        ui->tableWidget->setItem(i, 6,
        new QTableWidgetItem(QString::fromStdString(reservas[i].getTipoQuarto())));

        ui->tableWidget->setItem(i, 7,
        new QTableWidgetItem(QString::fromStdString(reservas[i].getData())));

        ui->tableWidget->setItem(i, 8,
        new QTableWidgetItem(QString::number(reservas[i].getNumDiaria())));

        ui->tableWidget->setItem(i, 9,
        new QTableWidgetItem(QString::number(reservas[i].politicaDesconto())));

        ui->tableWidget->setItem(i, 10,
        new QTableWidgetItem(QString::number(reservas[i].getTotal())));

        ui->tableWidget->setItem(i, 11,
        new QTableWidgetItem(QString::number(reservas[i].getTotal()/3)));

        ui->tableWidget->setItem(i, 12,
        new QTableWidgetItem(QString::fromStdString(reservas[i].getStatus())));

    }

    ui->tableWidget->resizeColumnsToContents();
}

void TabelaReservas::on_pushButton_clicked()
{
    VerificarPagamento *pagamento = new VerificarPagamento(this);
    pagamento->show();
}

