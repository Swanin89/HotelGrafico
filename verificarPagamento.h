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
    explicit VerificarPagamento(QWidget *parent = nullptr);
    ~VerificarPagamento();
    void verificarPagamento();

private slots:
    void on_pushButton_clicked();

private:
    Ui::VerificarPagamento *ui;
};

#endif // VERIFICARPAGAMENTO_H
