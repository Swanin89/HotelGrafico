#include "../.h/reserva.h"

Reserva::Reserva(string localizacao, string tipo_quarto, string nome, string cpf, bool tipoCliente, 
    string id_atendente, string senha , int num_diaria, string data, string status, int total)
    :Quarto(localizacao, tipo_quarto), Cliente(nome, cpf, tipoCliente), Atendente(id_atendente, senha){
        this->num_diaria = num_diaria;
        this->data = data;
        this->status = status;
        this->total = total;

}//Reserva

string Reserva::DataAtual(){
    time_t agora = time(0);
    tm* horario = localtime(&agora);

    return to_string(horario->tm_mday) + "/" + to_string(horario->tm_mon + 1) + "/" + to_string(horario->tm_year + 1900);
}//DataAtual

//desenvolvimento do padrao strategy
class politicaDesconto{
    public:
    virtual int calcularDesconto(Reserva& reserva) = 0;
};

class DescontoVIP : public politicaDesconto{
    public:
    int calcularDesconto(Reserva& reserva) override{
        if (reserva.getTipo())
        {
            return 10;
        }//if
        return 0;
    }//calcularDesconto
};

class DescontoBaixaTemporada : public politicaDesconto{
    public:
    int calcularDesconto(Reserva& reserva) override{
        if (reserva.verificaBaixaTemporada(reserva.getData()))
        {
            return 15;
        }//if
        return 0;
    };// calcularDesconto
};

class DescontoFeriado : public politicaDesconto{
    public:
    int calcularDesconto(Reserva& reserva) override{
        if (reserva.verificarFeriado(reserva.getData()))
        {
            return 20;
        }// if
        return 0;
    };// calcularDesconto
};
//fim da parte do strategy


// Verificando os veriado
bool Reserva::verificarFeriado(string data){
    vector<string> feriados = {
        "25/12", "31/12", "03/06", 
        "06/07", "04/09", "11/09"
    };
    
    string diaMes = data.substr(0,5);    

    for (int i = 0; i < 5; i++)
    {
        if (diaMes == feriados[i])
        {
            return 1;
        }//if
        
    }//for

    return 0;
}// verificarFeriado

// Verificando se a data inserida esta na baixa temporada
bool Reserva::verificaBaixaTemporada(string data) {

    vector<string> baixaTemporada = {
        "03", "04",
        "08", "09"
    };//baixaTemporada

    if (data.size() < 5) {
        return false;
    }//if

    string mesBaixa = data.substr(3, 2);

    for (int i = 0; i < 4; i++) {
        if (mesBaixa == baixaTemporada[i]) {
            return true;
        }//if
    }//for

    return false;
}//verificaBaixaTemporada

// gera uma nova data somanda as data de entrada e a quantidade de dias na hospedagem
string Reserva::adicionarDias(string data, int dias){
    int dia, mes, ano;

    // separa os dia, mes e o ano da string data
    sscanf(data.c_str(), "%d/%d/%d", &dia, &mes, &ano);
    int diasMes[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    while (dias > 0)
    {
        bool bissexto = (ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0);

        int limite = diasMes[mes - 1];

        if (mes == 2 && bissexto) {
            limite = 29;
        }//if

        dia++;

        if (dia > limite) {
            dia = 1;
            mes++;

            if (mes > 12) {
                mes = 1;
                ano++;
            }// if
        }//if

        dias--;
    }//while
    return to_string(dia) + "/" + to_string(mes) + "/" + to_string(ano);
}//adicionarDias

bool Reserva::verificarCidade(string localizacao){
    vector<string> cidades = {"Jericoacoara", "Canoa Quebrada", "Cumbuco"};
    
    for(int i = 0; i < 3; i++){
        if(localizacao == cidades[i]){
            return 1;
        }//if
    }//for

    return 0;

}//verificarCidade

//funcao responsavel por retornar os descontos para valor_hospedagem(), descontos podem ser acumulados
int Reserva::politicaDesconto(){
    int porcentagemDesconto = 0; 
    DescontoVIP vip;
    DescontoBaixaTemporada baixaTemporada;
    DescontoFeriado feriado;

    porcentagemDesconto += vip.calcularDesconto(*this);
    porcentagemDesconto += baixaTemporada.calcularDesconto(*this);
    porcentagemDesconto += feriado.calcularDesconto(*this);

    return porcentagemDesconto;
}//politicaDesconto

int Reserva::valor_hospedagem(){
    int valor_total;
    int desconto = politicaDesconto();

    try{
    //calculando o valor total da hospedam do cliente
    valor_total = valor_diaria(tipo_quarto) * num_diaria;
    }catch(exception &e){
        cout<<"Erro"<<e.what()<<endl;
    }//exception
    
    return valor_total * (100 - desconto) / 100;
    //caso nao houver desconto, o resultado da divisao vai ser 1, dando o resultado do valor_total apenas

}//valor_hopedagem

int Reserva::valor_diaria(string tipo_quarto){
    int valor_diaria[5] = {200, 300, 350, 450, 550};
    string tipos_quarto[5] = {"Solteiro", "Duplo", "Casal", "Triplo", "Quadruplo"};

    //encontrando o valor do quarto do cliente
    for(int i = 0; i < 5; i++){
        if(tipo_quarto == tipos_quarto[i]){
            return valor_diaria[i];
        }//if
    }//for
    return 0;
}//valor_diaria

int Reserva::ConverterData(string data){
    int dia, mes, ano;

    sscanf(data.c_str(), "%d/%d/%d",&dia, &mes, &ano);

    int conversao = ano * 10000 + mes * 100 + dia;
    
    return conversao;
}//ConverterData

int Reserva::CadastroAtendente(string id_atendente, string senha){
    string usuario[4] = {"Atendente1", "Atendente2", "Atendente3", "Atendente4"};
    string cod[4] = {"senha1", "senha2", "senha3", "senha4"};

    for(int i = 0; i < 4; i++){
        if(id_atendente == usuario[i] && senha == cod[i]){
            return 1;
        }//if
    }//for
    return 0;
}//CadastroAtendente

void Reserva::setStatus(string status){
    this->status = status;
}//setStatus

void Reserva::setTotal(int total){
    this->total = total;
}//setTotal

void Reserva::setData(string data){
    this->data = data;
}//setData

void Reserva::setNumDiaria(int num_diaria){
    this->num_diaria = num_diaria;
}//setNumDiaria

string Reserva::getData(){
    return data;
}//getData

int Reserva::getTotal(){
    return total;
}//getTotal

int Reserva::getNumDiaria(){
    return num_diaria;
}//getNumDiaria

string Reserva::getStatus(){
    return status;
}//getStatus
