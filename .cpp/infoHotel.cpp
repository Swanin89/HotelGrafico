#include "../.h/infoHontel.h"

void infoHotel::bemVindo(){
    cout<<endl<<"=========================================== BEM VINDO AO HOTEL PARADISE ==========================================="<<endl;
}

void infoHotel::infoPolitica(){
    cout<<endl<<"|                                             DESCONTOS                                               |"<<endl;
    cout<<"|               Politica             |  Desconto  |                       Regra                       |"<<endl;
    cout<<"|  Sem desconto                      |     0%     |  Tarifa padrao                                    |"<<endl;
    cout<<"|  Cliente VIP                       |    10%     |  Desconto para cliente classificado como VIP      |"<<endl;
    cout<<"|  Baixa temporada                   |    20%     |  Desconto aplicado em periodo de baixa temporada  |"<<endl;
    cout<<"|  Promocao de feriados especificos  |    15%     |  Desconto conforme promocao vigente               |"<<endl<<endl;
}

void infoHotel::infoLocal(){
    cout<<endl<<"|            CIDADES ONDE TEMOS HOTEIS          |"<<endl;
    cout<<"|  Jericoacoara  |  Canoa Quebrada  |  Cumbuco  |"<<endl<<endl;
}

void infoHotel::infoQuarto(){
    cout<<endl<<"|                                                   QUARTOS                                                           |"<<endl;
    cout<<"|  Tipo de quarto  |                                 Descricao                                |    Valor da diaria    |"<<endl;
    cout<<"|     Solteiro     |  Ideal para viajantes individuais                                        |      R$ 200,00        |"<<endl;
    cout<<"|     Duplo        |  Duas camas separadas, para amigos ou colegas                            |      R$ 300,00        |"<<endl;
    cout<<"|     Casal        |  Uma cama de casal, ideal para casais ou familias pequenas               |      R$ 350,00        |"<<endl;
    cout<<"|     Triplo       |  Tres camas (uma de casal e uma de solteiro, ou tres camas de solteiro)  |      R$ 450,00        |"<<endl;
    cout<<"|     Quadruplo    |  Quatro camas (duas de casal ou quatro de solteiro)                      |      R$ 550,00        |"<<endl<<endl;

    cout<<"============================================================================================================================"<<endl<<endl;
}