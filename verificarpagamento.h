#ifndef VERIFICARPAGAMENTO_H
#define VERIFICARPAGAMENTO_H

#include <QMainWindow>
#include <QObject>
#include <QQuickItem>
#include <QSharedDataPointer>
#include <QWidget>

class VerificarPagamentoData;

class VerificarPagamento
{
    Q_OBJECT
    QML_ELEMENT
public:
    VerificarPagamento();
    VerificarPagamento(const VerificarPagamento &);
    VerificarPagamento(VerificarPagamento &&);
    VerificarPagamento &operator=(const VerificarPagamento &);
    VerificarPagamento &operator=(VerificarPagamento &&);
    ~VerificarPagamento();

private:
    QSharedDataPointer<VerificarPagamentoData> data;
};

#endif // VERIFICARPAGAMENTO_H
