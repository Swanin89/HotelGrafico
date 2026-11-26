#include "../.h/cliente.h"    

Cliente::Cliente(string nome, string cpf, bool tipoCliente){
    this->nome = nome;
    this->cpf = cpf;
    this->tipoCliente = tipoCliente;
}//Cliente

void Cliente::setNome(string nome){
    this->nome = nome;
}//setNome

void Cliente::setCpf(string cpf){
    this->cpf = cpf;    
}//setCpf

void Cliente::setTipo(bool tipoCliente){
    this->tipoCliente = tipoCliente;
}//setTipo

string Cliente::getNome(){
    return nome;
}//getNome

string Cliente::getCpf(){
    return cpf;
}//getCpf

bool Cliente::getTipo(){
    return tipoCliente;
}//getTipo