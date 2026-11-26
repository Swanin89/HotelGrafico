#ifndef TELACADASTRO_H
#define TELACADASTRO_H

#include "mainwindow.h"

#include <qdialog.h>
using namespace std;

namespace Ui {
class telaCadastro;
}

class telaCadastro : public QDialog
{
    Q_OBJECT

public:
    explicit telaCadastro(string id_atendente, string senha, QWidget *parent = nullptr);
    ~telaCadastro();

private slots:

    void on_FazerReserva_clicked();

    void on_pushButton_clicked();

private:
    Ui::telaCadastro *ui;
    string id_atendente;
    string senha;
};

#endif // TELACADASTRO_H
