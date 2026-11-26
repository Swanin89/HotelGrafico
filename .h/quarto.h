#ifndef quarto_h
#define quarto_h

#include <iostream>

using namespace std;

class Quarto{
    protected:
        string localizacao;
        string tipo_quarto;

    public:
        Quarto(string localizacao, string tipo_quarto);

        void setLocalizacao(string localizacao);

        void setTipoQuarto(string tipo_quarto);

        string getLocalizacao();

        string getTipoQuarto();
};

#endif