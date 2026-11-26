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

    explicit VerificarPagamento(QWidget *parent = nullptr);
    ~VerificarPagamento();
    void verificarPagamento();

private slots:
    void on_pushButton_clicked();

private:
    Ui::VerificarPagamento *ui;
};

#endif // VERIFICARPAGAMENTO_H
