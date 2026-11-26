#define TELACADASTRO_H

#include <QDialog>

namespace Ui {
class TelaCadastro;
}

class TelaCadastro : public QDialog
{
    Q_OBJECT

public:
    explicit TelaCadastro(QWidget *parent = nullptr);
    ~TelaCadastro();

private:
    Ui::TelaCadastro *ui;
};

#endif // TELACADASTRO_H
