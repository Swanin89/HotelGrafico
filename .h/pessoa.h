#ifndef pessoa_h
#define pessoa_h

#include <iostream>

using namespace std;

class Pessoa{
    protected:
        string nome;
    public:
        Pessoa(string nome);
        void setNome(string nome);
        string getNome();
};

#endif
