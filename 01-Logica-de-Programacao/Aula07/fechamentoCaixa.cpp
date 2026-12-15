#include <iostream> 
#include <iomanip>

using namespace std;

int main(){
    int totalLancamentos; 
    int vendasDestaque = 0;
    float valor, faturamentoTotal = 0.0;
    float maiorVenda = 0.0;
    float menorVenda = 10000.0;

    cout<< "=== FECHAMENTO DIARIO DE CAIXA ===\n";
    cout<< "Quantas vendas deseja lancar? ";
    cin>> totalLancamentos;

    while (totalLancamentos <= 0){
        cout<< "[ERRO] Informe uma quantidade maior que zero: ";
        cin>> totalLancamentos;
    }

    for (int i=1; i <= totalLancamentos; i++){
        cout << "\nDigite o valor da venda (R$): ";
        cin >> valor;
        
        while ( valor <= 0){
            cout<< "[ERRO] Valor invalido! Digite novamente (R$): ";
            cin>> valor;
        } 

        faturamentoTotal += valor; 

        if (valor >= 50.00){
            vendasDestaque++;
        }

        if (valor > maiorVenda){
            maiorVenda = valor; 
        }

        if (valor < menorVenda) {
            menorVenda = valor;
        }
        
    }

    float ticketMedio = faturamentoTotal / totalLancamentos; 

    cout<< fixed <<setprecision(2);
    cout<< "\n=== RELATORIO ESTATICO DO DIA ===\n";
    cout<< "Vendas processadas: " <<totalLancamentos <<"\n";
    cout<< "Faturamento Total: R$ " <<faturamentoTotal <<"\n";
    cout<< "Ticket Medio por venda: R$ " <<ticketMedio <<"\n";
    cout<< "Vendas maior que R$ 50.00: " <<vendasDestaque <<"\n";
    cout<< "Maior venda registrada: R$ " <<maiorVenda <<"\n";
    cout<< "Menor venda registrada: R$ " <<menorVenda <<"\n";
    cout<< "========================" <<"\n";

    if (faturamentoTotal >= 300.00){
        cout<< "Meta diaria atingida. (R$300,00)" ;
    }
    

    cin.ignore();
    cout<< "\n Pressione [ENTER] para encerrar... ";
    cin.get();

    return 0;
}