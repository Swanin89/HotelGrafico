#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include ".h/reserva.h"
#include ".h/quarto.h"
#include ".h/cliente.h"
#include ".h/atendente.h"
#include ".h/controle.h"

#include <string>
#include <QString>
#include <QMessageBox>
#include <QDialog>
#include <QApplication>
#include <QPushButton>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void onBotaoLoginClicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H