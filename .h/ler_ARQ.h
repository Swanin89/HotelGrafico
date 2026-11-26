#ifndef ler_ARQ_h
#define ler_ARQ_h

#include "controle.h"
#include "reserva.h"
#include "atendente.h"
#include "cliente.h"

using namespace std;

class LerARQ{
    public:
        void lerReservas(vector<Reserva> &reservas);
        string pagamento[2] = {"Pendente", "Confimado"};
        string id_atendente, nome, cpf, senha, tipo;
        bool tipoCliente;
        string status;
        string localizacao, tipo_quarto, data;
        string diaria, entrada, texto, num, valor;
        int num_diaria, total;
};

#endif