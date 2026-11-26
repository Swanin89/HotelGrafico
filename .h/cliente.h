#ifndef cliente_h
#define cliente_h

#include <iostream>

using namespace std;

class Cliente{
    protected:
        string nome;
        string cpf;
        bool tipoCliente; //confere se o cliente vai ser vip ou nao (importante pra calculo dos descontos)

    public:
        Cliente(string nome, string cpf, bool tipoCliente);

        void setNome(string nome);

        void setCpf(string cpf);

        void setTipo(bool tipoCliente);

        string getNome();

        string getCpf();

        bool getTipo();
};

#endif