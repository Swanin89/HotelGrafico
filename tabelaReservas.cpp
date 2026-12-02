#include "tabelaReservas.h"
#include <QAbstractItemView>
#include <QHeaderView>
#include "../.h/ui_tabelaReservas.h"
#include ".h/controle.h"
#include "menu.h"
#include "verificarPagamento.h"

TabelaReservas::TabelaReservas(string id_atendente, string senha, QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::TabelaReservas)

{
    ui->setupUi(this);
    this->id_atendente = id_atendente;
    this->senha = senha;

    carregarReservas();
    controle->excluirReserva();
}

TabelaReservas::~TabelaReservas()
{
    delete ui;
}

void TabelaReservas::carregarReservas()
{
    vector<Reserva> reservas;
    leitor.lerReservas(reservas);
    ui->tableWidget->setRowCount(reservas.size());

    for (int i = 0; i < reservas.size(); i++) {
        ui->tableWidget->setItem(i,
                                 0,
                                 new QTableWidgetItem(
                                     QString::fromStdString(reservas[i].getIdAtendente())));

        ui->tableWidget
            ->setItem(i, 1, new QTableWidgetItem(QString::fromStdString(reservas[i].getSenha())));

        ui->tableWidget
            ->setItem(i, 2, new QTableWidgetItem(QString::fromStdString(reservas[i].getNome())));

        ui->tableWidget->setItem(i,
                                 3,
                                 new QTableWidgetItem(QString::fromStdString(reservas[i].getCpf())));

        ui->tableWidget->setItem(i, 4, new QTableWidgetItem(reservas[i].getTipo() ? "Sim" : "Não"));

        ui->tableWidget->setItem(i,
                                 5,
                                 new QTableWidgetItem(
                                     QString::fromStdString(reservas[i].getLocalizacao())));

        ui->tableWidget->setItem(i,
                                 6,
                                 new QTableWidgetItem(
                                     QString::fromStdString(reservas[i].getTipoQuarto())));

        ui->tableWidget
            ->setItem(i, 7, new QTableWidgetItem(QString::fromStdString(reservas[i].getData())));

        ui->tableWidget->setItem(i,
                                 8,
                                 new QTableWidgetItem(QString::number(reservas[i].getNumDiaria())));

        ui->tableWidget
            ->setItem(i, 9, new QTableWidgetItem(QString::number(reservas[i].politicaDesconto())));

        ui->tableWidget->setItem(i,
                                 10,
                                 new QTableWidgetItem(QString::number(reservas[i].getTotal())));

        ui->tableWidget->setItem(i,
                                 11,
                                 new QTableWidgetItem(QString::number(reservas[i].getTotal() / 3)));

        ui->tableWidget
            ->setItem(i, 12, new QTableWidgetItem(QString::fromStdString(reservas[i].getStatus())));
    }

    ui->tableWidget->resizeColumnsToContents();
}

void TabelaReservas::on_pushButton_clicked()
{
    VerificarPagamento *pagamento = new VerificarPagamento(id_atendente, senha, nullptr);
    pagamento->show();
    this->close();
}

void TabelaReservas::on_pushButton_2_clicked()
{
    menu *novaJanela = new menu(id_atendente, senha, nullptr);

    novaJanela->show();

    this->close();
}
