#include <iostream>
using namespace std; 

int main(){

    int idade;
    char titulo; 

    cout<< "Digite sua idade: ";
    cin>> idade;

    if(idade < 16){
        cout<< "Não possui idade o suficiente para votar. " <<endl;
    }
     else if (idade >= 16 || idade <=17 && idade >= 70 ){
        cout<< "O seu voto e facultativo. Ja possui titulo eleitoral? SIM (S) | NAO (N) ";
        cin>> titulo;
    }
    if (titulo == 'S'){ 
        cout<< "Se você já possui título, pode:" <<endl;
        cout<< "Consultar a situação eleitoral." <<endl;
        cout<< "Consultar o número do título." <<endl;
        cout<< "Consultar a zona e a seção eleitoral." <<endl;
        cout<< "Consultar o local de votação." <<endl;
    }
    else if (titulo == 'N'){
        cout<< "Acesse o Autoatendimento Eleitoral – Título Net." <<endl;
        cout<< "Selecione Título Eleitoral." <<endl;
        cout<< "Escolha Tire seu primeiro título eleitoral" <<endl;
        cout<< "Preencha seus dados pessoais." <<endl;
        cout<< "Anexe os documentos solicitados:" <<endl;
    }
    if(idade >= 18 && idade <= 70){
        cout<< "Ja possui titulo eleitoral? SIM (S) | NAO (N) " <<endl;
        cin>> titulo;
    }
        else if( titulo == 'S'){
        cout<< "Se você já possui título, pode:" <<endl;
        cout<< "Consultar a situação eleitoral." <<endl;
        cout<< "Consultar o número do título." <<endl;
        cout<< "Consultar a zona e a seção eleitoral." <<endl;
        cout<< "Consultar o local de votação." <<endl;
    }
    else{
         cout<< "Acesse o Autoatendimento Eleitoral – Título Net." <<endl;
        cout<< "Selecione Título Eleitoral." <<endl;
        cout<< "Escolha Tire seu primeiro título eleitoral" <<endl;
        cout<< "Preencha seus dados pessoais." <<endl;
        cout<< "Anexe os documentos solicitados:" <<endl;
    }
    return 0;
}