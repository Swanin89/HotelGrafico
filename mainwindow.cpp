#include "mainwindow.h"
#include "./ui_mainwindow.h"

#include "menu.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->botaoLogin, &QPushButton::clicked, this, &MainWindow::onBotaoLoginClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onBotaoLoginClicked()
{
    string id_atendente = ui->inputLogin->text().toStdString(); //recupera o conteudo inserido no inputLogin
    string senha = ui->inputSenha->text().toStdString(); //recupera o conteudo inserido no inputSenha

    Reserva tempReserva = Reserva("", "", "", "", 1, id_atendente, senha, 0 , "", "", 0);

    if(tempReserva.CadastroAtendente(id_atendente, senha) != 1){

        QMessageBox::warning(
            this,
            "Erro",
            "Login inválido!"
            );

        return;

    }

    menu *novaJanela = new menu(id_atendente, senha, this);

    novaJanela->show();

}

