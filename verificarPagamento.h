#ifndef VERIFICARPAGAMENTO_H
#define VERIFICARPAGAMENTO_H

#include <QDialog>
#include ".h/controle.h"
#include "mainwindow.h"

namespace Ui {
class VerificarPagamento;

}

class VerificarPagamento : public QDialog
{
    Q_OBJECT

public:
    Controle* controle = &Controle::getInstance();//chamando a funçao
    LerARQ leitor;

    explicit VerificarPagamento(string id_atendente, string senha, QWidget *parent = nullptr);
    ~VerificarPagamento();
    void verificarPagamento();

private slots:
    void on_pushButton_clicked();

    void on_commandLinkButton_clicked();

private:
    Ui::VerificarPagamento *ui;
    string id_atendente;
    string senha;
};

#endif // VERIFICARPAGAMENTO_H
