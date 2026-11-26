#ifndef VERIFICARSTATUS_H
#define VERIFICARSTATUS_H

#include <QDialog>

namespace Ui {
class VerificarStatus;
}

class VerificarStatus : public QDialog
{
    Q_OBJECT

public:
    explicit VerificarStatus(QWidget *parent = nullptr);
    ~VerificarStatus();

private:
    Ui::VerificarStatus *ui;
};

#endif // VERIFICARSTATUS_H
