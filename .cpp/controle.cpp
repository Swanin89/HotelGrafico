#include "../.h/controle.h"

Controle::Controle(){
    LerARQ ler;
    ler.lerReservas(reservas);
}//Controle

vector<Reserva> Controle::getReservas(){
    return reservas;
}

// Verificando as disponilidade
bool Controle::verificaDisponibilidade(string localizacao, string tipo_quarto, string novaData, int novasDiarias, string status){
    int dataNova = tempReserva.ConverterData(novaData);
    int fimNova = tempReserva.ConverterData(tempReserva.adicionarDias(novaData, novasDiarias));

    for (int i = 0; i < reservas.size(); i++)
    {
        string dataFornecida = reservas[i].getData();
        int diariaFornecida = reservas[i].getNumDiaria();
        int dataAntiga = tempReserva.ConverterData(dataFornecida);
        int fimAntiga = tempReserva.ConverterData(tempReserva.adicionarDias(dataFornecida, diariaFornecida));

        //verificando se tem conflito entre as datas
        if (reservas[i].getLocalizacao() == localizacao && reservas[i].getTipoQuarto() == tipo_quarto){
            if (dataNova < fimAntiga && fimNova > dataAntiga) {
                if (reservas[i].getStatus() == "Cancelada") {
                    continue;
                }//if

                // Dando prioridade as reservas com o status de confimado
                if (status == "Pendente" && reservas[i].getStatus() == "Confirmado") {
                    return false;
                }

                // Dando prioridade as reservas com o status de confimado
                if (status == "Confirmado" && reservas[i].getStatus() == "Pendente") {
                    cout<<" "<<reservas[i].getStatus()<<endl;
                    reservas[i].setStatus("Cancelada");
                }// if

                // verificando se os status da reservas sao iguais 
                if (status == reservas[i].getStatus()){
                    return false;
                }// if

            }//if
        }//if

    }//for

    SalvarReservas();
    return true;
}//verificaDisponibilidade

Controle& Controle::getInstance() {
    static Controle instance;
    return instance;
}//getInstance

void Controle::registroHospedagem(Reserva reserva){

    if(status == "1"){
        status = pagamento[1];
    }//if
    else if(status == "0"){
        status = pagamento[0];
    }//if

    total = tempReserva.valor_hospedagem();

    // Criando o objeto Reserva com os dados informados

    // Verificando a disponibilidade do quarto
    if(!verificaDisponibilidade(localizacao, tipo_quarto, data, num_diaria, status)){
        throw invalid_argument(" Quarto indisponivel nessa data");
    }//if


    // Adicionando a reserva ao vetor
    reservas.push_back(reserva);

    // Organizando as reservas por data de reserva
    sort(reservas.begin(), reservas.end(),
    [](Reserva a, Reserva b) {
        string tdiaA, tmesA, tanoA;
        string tdiaB, tmesB, tanoB;

        tdiaA = a.getData().substr(0, 2);
        int diaA = stoi(tdiaA);
        tmesA = a.getData().substr(3, 2);
        int mesA = stoi(tmesA);
        tanoA = a.getData().substr(6, 4);
        int anoA = stoi(tanoA);

        tdiaB = b.getData().substr(0, 2);
        int diaB = stoi(tdiaB);
        tmesB = b.getData().substr(3, 2);
        int mesB = stoi(tmesB);
        tanoB = b.getData().substr(6, 4);
        int anoB = stoi(tanoB);

        if (anoA != anoB)
            return anoA < anoB;

        if (mesA != mesB)
            return mesA < mesB;

        return diaA < diaB;
    }// sort
    );

    // exclundo reserva


    // Salvando todas as reservas no arquivo
    SalvarReservas();
    excluirReserva();

    cout << "\nReserva cadastrada com sucesso!" << endl;

     // Mostrar a quantidade de servas
    reservasSalvas = reservas.size();
    cout<<"Existem "<<reservasSalvas<<" reservas feitas!!"<<endl;
}//registroHospedagem
    
// Salvando os dados no arquivo
void Controle::SalvarReservas(){

        //abrindo o arquivo
        ofstream arquivo("reservas.txt", ios::out);

        // Caso o arquivo nao abrir
        if(!arquivo.is_open()){
            throw invalid_argument("Erro ao abrir arquivo");
        }



        // Escrevendo no arquivo
        for(int i = 0; i < reservas.size(); i++){
            arquivo<<endl<<"========= ATENDENTE =========="<<endl
            <<"Funcionario que fez o registro:"<<reservas[i].getIdAtendente()<<"."<<endl
            <<"Senha de acesso:"<<reservas[i].getSenha()<<"."<<endl
            <<endl<<"========== CLIENTE =========="<<endl
            <<"Nome do Cliente:"<<reservas[i].getNome()<<"."<<endl
            <<"Cpf do Cliente:"<<reservas[i].getCpf()<<"."<<endl
            <<"Cliente VIP?:"<<reservas[i].getTipo()<<"."<<endl

            <<endl<<"========== HOTEL =========="<<endl
            <<"Local do Hotel:"<<reservas[i].getLocalizacao()<<"."<<endl
            <<"Tipo de quarto:"<<reservas[i].getTipoQuarto()<<"."<<endl
            <<"Data da entrada:"<<reservas[i].getData()<<"."<<endl
            <<"Quatidade de dias:"<<reservas[i].getNumDiaria()<<"."<<endl
            <<"Porcentagem total de descontos:"<<reservas[i].politicaDesconto()<<"%"<<endl
            <<"Valor a ser pago: "<<"R$"<<reservas[i].valor_hospedagem()<<"."<<endl
            <<"Valor da entrada: "<<"R$"<<reservas[i].valor_hospedagem()/3<<"."<<endl
            <<"Status do Pagamento:"<<reservas[i].getStatus()<<"."<<endl<<endl;
        }//for

        // Fechando o arquivo
        arquivo.close();    

    
    }//salvarReserva

// Mostrando as reservas salvas no arquivo
void Controle::mostrarReservas(){
    // Exibindo as reservas dentro do arquivo
    for(int i = 0; i < reservas.size(); i++){
        cout<<endl<<"========= ATENDENTE =========="<<endl;
        cout<<"Funcionario que fez o registro: "<<reservas[i].getIdAtendente()<<endl;
        cout<<"Senha de acesso: "<<reservas[i].getSenha()<<endl;
        cout<<endl<<"========== CLIENTE =========="<<endl;
        cout<<"Nome do Cliente: "<<reservas[i].getNome()<<endl;
        cout<<"Cpf do Cliente: "<<reservas[i].getCpf()<<endl;

        cout<<endl<<"========== HOTEL =========="<<endl;
        cout<<"Local do Hotel: "<<reservas[i].getLocalizacao()<<endl;
        cout<<"Tipo de quarto: "<<reservas[i].getTipoQuarto()<<endl;
        cout<<"Data da entrada: "<<reservas[i].getData()<<endl;
        cout<<"Quatidade de dias: "<<reservas[i].getNumDiaria()<<endl;
        cout<<"Porcentagem total de descontos: "<<reservas[i].politicaDesconto()<<"%"<<endl;
        cout<<"Valor a ser pago: "<<"R$"<<reservas[i].getTotal()<<"."<<endl;
        cout<<"Valor da entrada: "<<"R$"<<reservas[i].getTotal()/3<<"."<<endl;
        cout<<"Status do Pagamento: "<<reservas[i].getStatus()<<endl<<endl;
    }//for

    excluirReserva();
}//mostrarReservas

// Excluindo as reservas do arquivo
void Controle::excluirReserva(){

    reservas.clear();
    LerARQ leitor;
    leitor.lerReservas(reservas);

    string nova_data;
    bool encontrou = false;

    
    for(int i = 0; i < reservas.size();){
        string nova_data = reservas[i].adicionarDias(reservas[i].getData(), reservas[i].getNumDiaria() + 1);
        string data_ano = tempReserva.adicionarDias(tempReserva.DataAtual(), 395);

        // verificar se o quarto ja passou pela data reservada
        if((reservas[i].ConverterData(nova_data)) < reservas[i].ConverterData(reservas[i].DataAtual()) || 
            reservas[i].ConverterData(reservas[i].getData()) > reservas[i].ConverterData(data_ano)){
                reservas[i].setStatus("Cancelada");
            }//if

        // verificando se o a reserva pendende foi paga no inicio da reserva
        if(((reservas[i].ConverterData(reservas[i].getData())) == reservas[i].ConverterData(reservas[i].DataAtual())) && 
            reservas[i].getStatus() == "Pendente"){
                reservas[i].setStatus("Cancelada");
            }//if

        // vendo as reservas canceladas e excluindo elas do arquivoz
        if(reservas[i].getStatus() == "Cancelada"){
            cout << "\nReserva expirada!" << endl;
            cout << "Cliente: " << reservas[i].getNome() << endl;
            cout << "Data: " << reservas[i].getData() << endl;
    
            encontrou = true;

            reservas.erase(reservas.begin() + i);    
        }else{
            i++;
        }// else
         
    }//for

    // salvando no arquivo as mudanças feitas
    if (encontrou) {
        SalvarReservas();
    } else {
        cout << "\nNenhuma reserva expirou." << endl;
    }//else

}// excluirReserva

void Controle::verificarPagamento(){
    reservas.clear();
    LerARQ leitor;
    leitor.lerReservas(reservas);
    int numero;

    // encontrando as reservas com pagamento pendente
    for(int i = 0; i < reservas.size(); i++){
        if(reservas[i].getStatus() == "Pendente"){
            cout << endl <<"Cliente: " << reservas[i].getNome() << endl;
            cout << "Valor Hospedagem: R$"<<reservas[i].getTotal() <<endl;
            cout << "Status: " << reservas[i].getStatus() << endl;
            cout << "Numero: " << i << endl<<endl;
        }//if
    }//for

    cout<<"Qual o numero da reserva: ";
    cin >>numero;

    reservas[numero].setStatus("Confirmado");
    SalvarReservas();
}// verificar pagamento

    
