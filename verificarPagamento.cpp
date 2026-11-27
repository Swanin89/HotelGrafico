    #include "verificarPagamento.h"
    #include "ui_verificarPagamento.h"
    #include <QTableWidgetItem>
    #include "tabelaReservas.h"

    VerificarPagamento::VerificarPagamento(string id_atendente, string senha, QWidget *parent)
        : QDialog(parent)
        , ui(new Ui::VerificarPagamento)
    {
        ui->setupUi(this);
        this->id_atendente = id_atendente;
        this->senha = senha;

        verificarPagamento();
    }

    VerificarPagamento::~VerificarPagamento()
    {
        delete ui;
    }

    // Exibindo na tela os reservas pendentes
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
                new QTableWidgetItem(QString::number(i)));
                n++;
            }//if
        }//for

    }// verificarPagamento

    // botao que confirma o pagamento
    void VerificarPagamento::on_pushButton_clicked()
    {

        QString numeroTexto = ui->NumeroR->text();

        if(numeroTexto.isEmpty()){
            QMessageBox::warning(this, "Erro", "Digite o número da reserva!");
            return;
        }

        bool conversao;
        int numero = numeroTexto.toInt(&conversao);

        if(!conversao){
            QMessageBox::warning(this, "Erro", "Digite um número válido!");
            return;
        }

        controle->verificarPagamento(numero);

        controle->SalvarReservas();

        verificarPagamento();

    }// on_pushButton_clicked()


    // fechando a tela e indo para a proxima
    void VerificarPagamento::on_commandLinkButton_clicked()
    {
        TabelaReservas *tabela = new TabelaReservas(id_atendente, senha, nullptr);
        tabela->show();
        this->close();
    }// on_commandLinkButton_clicked()

