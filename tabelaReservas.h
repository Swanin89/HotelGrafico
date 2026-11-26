#ifndef TABELARESERVAS_H
#define TABELARESERVAS_H

#include <QDialog>
#include ".h/controle.h"
#include ".h/reserva.h"
#include <QTableWidgetItem>
#include <QString>

namespace Ui {
class TabelaReservas;
}

class TabelaReservas : public QDialog
{
    Q_OBJECT

public:
    Controle* controle = &Controle::getInstance();//chamando a funçao
    LerARQ leitor;

    explicit TabelaReservas(QWidget *parent = nullptr);
    ~TabelaReservas();
    void carregarReservas();

private slots:
    void on_pushButton_clicked();

private:
    Ui::TabelaReservas *ui;
};

#endif // TABELARESERVAS_H
