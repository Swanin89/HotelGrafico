    #include "verificarPagamento.h"
    #include "ui_verificarPagamento.h"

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

        Controle* controle = &Controle::getInstance();

        vector<Reserva> reservas = controle->getReservas();

        LerARQ leitor;
        leitor.lerReservas(reservas);

        ui->tableWidget->setRowCount(reservas.size());

        int n;
        for(int i = 0; i < reservas.size(); i++){

            ui->tableWidget->setItem(i, 0,
                                     new QTableWidgetItem(QString::fromStdString(reservas[i].getNome())));

            ui->tableWidget->setItem(i, 1,
                                     new QTableWidgetItem(QString::fromStdString(reservas[i].getCpf())));

            ui->tableWidget->setItem(i, 2,
                                     new QTableWidgetItem(QString::number(reservas[i].getTotal())));

            ui->tableWidget->setItem(i, 3,
                                     new QTableWidgetItem(QString::fromStdString(reservas[i].getStatus())));

            ui->tableWidget->setItem(i, 4,
                                     new QTableWidgetItem(QString::number(n)));
            n++;
        }

        ui->tableWidget->resizeRowsToContents();
    }

    void VerificarPagamento::on_pushButton_clicked()
    {
        Controle* controle = &Controle::getInstance();//chamando a funçao
        int n = ui->lineEdit->text().toInt();

        controle->verificarPagamento(n);
        controle->SalvarReservas();
        verificarPagamento();

    }

