#include "../.h/atendente.h"

Atendente::Atendente(string id_atendente, string senha){
    this->id_atendente = id_atendente;
    this->senha = senha;
}//Atendente

void Atendente::setIdAtendente(string id_atendente){
    this->id_atendente = id_atendente;
}//setIdAtendente

void Atendente::setSenha(string senha){
    this->senha = senha;
}//setSenha

string Atendente::getIdAtendente(){
    return id_atendente;
}//getIdAtendente

string Atendente::getSenha(){
    return senha;
}//getSenha