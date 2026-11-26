#ifndef reserva_h
#define reserva_h

#include <vector>
#include <ctime>

#include "quarto.h"
#include "cliente.h"
#include "atendente.h"


using namespace std;

class Reserva: public Quarto, public Cliente, public Atendente{
    private:
        int num_diaria;
        string data;
        string status;
        int total;
        
    public:
        Reserva(string localizacao, string tipo_quarto, string nome, string cpf, bool tipoCliente, 
        string id_atendente, string senha , int num_diaria, string data, string status, int total);

        string DataAtual();
        int valor_hospedagem();
        bool verificaBaixaTemporada(string data);
        string adicionarDias(string data, int dias);
        bool verificarFeriado(string data);
        int politicaDesconto();
        bool verificarCidade(string localizacao);
        int valor_diaria(string tipo_quarto);
        int ConverterData(string data);
        void setStatus(string status);
        void setData(string data);
        void setNumDiaria(int num_diaria);
        void setTotal(int total);
        string getData();
        int getNumDiaria();
        string getStatus();
        int getTotal();
        int CadastroAtendente(string id_atendente, string senha);

};//Reserva

#endif