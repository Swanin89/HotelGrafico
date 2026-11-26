#ifndef atendente_h
#define atendente_h

#include <iostream>

using namespace std;

class Atendente{
    protected:
        string id_atendente;
        string senha;
            
    public:
        Atendente(string id_atendente, string senha);

        void setIdAtendente(string id_atendente);

        void setSenha(string senha);

        string getIdAtendente();

        string getSenha();
};

#endif