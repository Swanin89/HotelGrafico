    #include "verificarPagamento.h"
    #include "ui_verificarPagamento.h"
    #include <QTableWidgetItem>

    VerificarPagamento::VerificarPagamento(QWidget *parent)
        : QDialog(parent)
        , ui(new Ui::VerificarPagamento)
    {
        ui->setupUi(this);

        verificarPagamento();
    }

    VerificarPagamento::~VerificarPagamento()
    {
        delete ui;
    }

    void VerificarPagamento::verificarPagamento(){

        vector<Reserva> reservas;
        leitor.lerReservas(reservas);

        ui->tabelaStatus->setRowCount(0);

        int n = 0;
        for(int i = 0; i < reservas.size(); i++){
            if(reservas[i].getStatus() == "Pendente" || reservas[i].getStatus() == "0"){
                ui->tabelaStatus->insertRow(n);

                ui->tabelaStatus->setItem(n, 0,
                new QTableWidgetItem(QString::fromStdString(reservas[i].getNome())));

                ui->tabelaStatus->setItem(n, 1,
                new QTableWidgetItem(QString::fromStdString(reservas[i].getCpf())));

                ui->tabelaStatus->setItem(n, 2,
                new QTableWidgetItem(QString::number(reservas[i].getTotal())));

                ui->tabelaStatus->setItem(n, 3,
                new QTableWidgetItem(QString::fromStdString(reservas[i].getStatus())));

                ui->tabelaStatus->setItem(n, 4,
                new QTableWidgetItem(QString::number(n)));
                n++;
            }
        }

    }

    void VerificarPagamento::on_pushButton_clicked()
    {

        int numero = ui->NumeroR->text().toInt();

        controle->verificarPagamento(numero);

        controle->SalvarReservas();

        verificarPagamento();

        QMessageBox::information(this, "Pagamento", "Pagamento confirmado!");

    }

