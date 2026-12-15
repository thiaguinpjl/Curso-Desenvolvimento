#include <iostream>
using namespace std;

int main (){
    int opcao;

    cout<< "=== MENU DE ATENDIMENTO ===\n " ;
    cout<< "1 - Consultar Saldo \n " ;
    cout<< "2 - Realizae Saque \n " ;
    cout<< "3 - Falar com a atendente \n " ;
    cout<< " Escolha uma opcão: " ;
    cin>> opcao;

    cout<< "\n";

    switch (opcao)
    {
    case 1:
        cout<< "Seu saldo atual é: R$1.500,00 \n ";
        break;
    case 2:
        cout<< "Iniciando operação de saque... \n ";
    case 3: 
        cout<< "Transferindo para um atedente humano... \n ";
    default:
        cout<< "Opção invalida! Tente novamente. \n";
        break;
    }

    cin.ignore();
    cout<< "\nPressione [ENTER] para sair... ";
    cin.get();


    return 0;
}