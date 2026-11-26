#ifndef TELACADASTRO_H
#define TELACADASTRO_H

#include "mainwindow.h"

namespace Ui {
class telaCadastro;
}

class telaCadastro : public QDialog
{
    Q_OBJECT

public:
    explicit telaCadastro(QWidget *parent = nullptr);
    ~telaCadastro();

private slots:

    void on_FazerReserva_clicked();

    void on_pushButton_clicked();

private:
    Ui::telaCadastro *ui;
};

#endif // TELACADASTRO_H
