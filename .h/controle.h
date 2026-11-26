#ifndef controle_h
#define controle_h

#include <vector>
#include <fstream>
#include <algorithm>
#include <stdexcept>
#include <sstream>
#include <limits>

#include "ler_ARQ.h"
#include "reserva.h"
#include "infoHontel.h"


using namespace std;

class Controle{
    protected:
        Controle();
        vector<Reserva> reservas;
    public:
        static Controle& getInstance();
        bool verificaDisponibilidade(string localizacao, string tipo_quarto, string novaData, int novasDiarias, string status);
        int reservasSalvas = 0;
        Reserva tempReserva = Reserva("", "", "", "", 1, "", "", 0 , "", "", 0);
        string pagamento[3] = {"Pendente", "Confirmado","Cancelada"};
        string id_atendente, nome, cpf, senha;
        bool tipoCliente;
        string status;
        string localizacao, tipo_quarto, data;
        int num_diaria, total;
        void registroHospedagem(Reserva reserva);
        void SalvarReservas();
        void mostrarReservas();
        void excluirReserva();
        void verificarPagamento(int numero);
        vector<Reserva> getReservas();
};

#endif
