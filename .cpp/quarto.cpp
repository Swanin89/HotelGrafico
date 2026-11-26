#include "../.h/quarto.h"

Quarto::Quarto(string localizacao, string tipo_quarto){
    this->localizacao = localizacao;
    this->tipo_quarto = tipo_quarto;
}//Quarto

void Quarto::setLocalizacao(string localizacao){
    this->localizacao = localizacao;
}//setLocalização

void Quarto::setTipoQuarto(string tipo_quarto){
    this->tipo_quarto = tipo_quarto;
}//setTipoQuarto

string Quarto::getLocalizacao(){
    return localizacao;
}//getLocalização

string Quarto::getTipoQuarto(){
    return tipo_quarto;
}//getTipoQuarto