#include "verificarStatus.h"
#include "ui_verificarStatus.h"

VerificarStatus::VerificarStatus(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::VerificarStatus)
{
    ui->setupUi(this);
}

VerificarStatus::~VerificarStatus()
{
    delete ui;
}
