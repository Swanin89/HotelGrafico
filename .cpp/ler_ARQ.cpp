#include "../.h/ler_ARQ.h"

void LerARQ::lerReservas(vector<Reserva> &reservas){
    ifstream arquivo("/home/samuel/HotelPOO/reservas.txt");

    // Caso nao escontre o arquivo

    // Salvando as informaçoes que estao no arquivo
    while(
        getline(arquivo, texto, ':')&&
        getline(arquivo, id_atendente, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, senha, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, nome, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, cpf, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, tipo, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, localizacao, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, tipo_quarto, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, data, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, num, '.')&&
        
        getline(arquivo, texto, ':')&&
        getline(arquivo, tipo, '%')&&

        getline(arquivo, texto, '$')&&
        getline(arquivo, valor, '.')&&

        getline(arquivo, texto, '$')&&
        getline(arquivo, entrada, '.')&&

        getline(arquivo, texto, ':')&&
        getline(arquivo, status, '.')
    ){

        num_diaria = stoi(num);
        tipoCliente = stoi(tipo);
        total = stoi(valor);
        
        Reserva reserva{
            localizacao, tipo_quarto, nome, cpf, tipoCliente, 
            id_atendente, senha , num_diaria, data, status, total
        };//reserva


        
    reservas.push_back(reserva);
    }

    arquivo.close();
}//lerReservas
