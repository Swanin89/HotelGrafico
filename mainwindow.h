#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include ".h/atendente.h"
#include ".h/cliente.h"
#include ".h/controle.h"
#include ".h/quarto.h"
#include ".h/reserva.h"

#include <QApplication>
#include <QDialog>
#include <QMessageBox>
#include <QPushButton>
#include <QString>
#include <string>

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
    void on_pushButton_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
