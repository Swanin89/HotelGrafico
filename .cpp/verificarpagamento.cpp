#include "verificarpagamento.h"

#include <utility>

class VerificarPagamentoData : public QSharedData
{
public:
};

VerificarPagamento::VerificarPagamento()
    : data(new VerificarPagamentoData)
{}

VerificarPagamento::VerificarPagamento(const VerificarPagamento &rhs)
    : data{rhs.data}
{}

VerificarPagamento::VerificarPagamento(VerificarPagamento &&rhs)
    : data{std::move(rhs.data)}
{}

VerificarPagamento &VerificarPagamento::operator=(const VerificarPagamento &rhs)
{
    if (this != &rhs)
        data = rhs.data;
    return *this;
}

VerificarPagamento &VerificarPagamento::operator=(VerificarPagamento &&rhs)
{
    if (this != &rhs)
        data = std::move(rhs.data);
    return *this;
}

VerificarPagamento::~VerificarPagamento() {}
