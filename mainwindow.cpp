#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QGuiApplication>
#include <QScreen>

#include "menu.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    string id_atendente = ui->login->text().toStdString();
    string senha = ui->senha->text().toStdString();

    Reserva tempReserva = Reserva("", "", "", "", 1, id_atendente, senha, 0, "", "", 0);

    if(tempReserva.CadastroAtendente(id_atendente, senha) != 1){

        QMessageBox::warning(
            this,
            "Erro",
            "Login inválido!"
            );

        return;
    }

    menu *novaJanela = new menu(id_atendente, senha, nullptr);

    novaJanela->show();

    this->close();
}

