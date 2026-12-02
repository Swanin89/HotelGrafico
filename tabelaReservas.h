#ifndef TABELARESERVAS_H
#define TABELARESERVAS_H

#include <QDialog>
#include <QString>
#include <QTableWidgetItem>
#include ".h/controle.h"
#include ".h/reserva.h"

namespace Ui {
class TabelaReservas;

}

class TabelaReservas : public QDialog
{
    Q_OBJECT

public:
    Controle *controle = &Controle::getInstance(); //chamando a funçao
    LerARQ leitor;

    explicit TabelaReservas(string id_atendente, string senha, QWidget *parent = nullptr);
    ~TabelaReservas();
    void carregarReservas();

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

private:
    Ui::TabelaReservas *ui;
    string id_atendente;
    string senha;
};

#endif // TABELARESERVAS_H
