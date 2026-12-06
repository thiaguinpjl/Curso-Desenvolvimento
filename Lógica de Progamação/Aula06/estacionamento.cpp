
#include <iostream>
#include <iomanip>
using namespace std;

int main() {

    int opcao = -1, horas, totalVeiculos = 0;

    float valorHora, valorTicket, faturamentoTotal = 0;

    while (opcao != 0) {

        cout << " ESTACIONAMENTO " << endl;
        cout << "[1] Moto (R$ 6,00 por hora)" << endl;
        cout << "[2] Carro de Passeio (R$ 12,00 por hora)" << endl;
        cout << "[3] Caminhonete / SUV (R$ 18,00 por hora)" << endl;
        cout << "[0] Encerrar Expediente e Gerar Relatorio" << endl;

        cout << "\nEscolha uma opcao: ";
        cin >> opcao;

        switch (opcao) {

            case 1:
                valorHora = 6.00;
                break;

            case 2:
                valorHora = 12.00;
                break;

            case 3:
                valorHora = 18.00;
                break;

            case 0:
                cout << "\nEncerrando expediente..." << endl;
                break;

            default:
                cout << "\nOpcao invalida! Tente novamente." << endl;
                break;
        }

        if (opcao >= 1 && opcao <= 3) {

            cout << "Informe quantas horas o veiculo permaneceu: ";
            cin >> horas;

            if (horas <= 0) {

                cout << "Erro! A quantidade de horas deve ser maior que zero." << endl;

            } else {

                valorTicket = horas * valorHora;

                if (horas >= 5) {
                    valorTicket = valorTicket * 0.85;
                    cout << "Desconto de 15% aplicado!" << endl;
                }

                faturamentoTotal += valorTicket;
                totalVeiculos++;

                cout << fixed << setprecision(2);
                cout << "Valor do ticket: R$ " << valorTicket << endl;
                cout << "Veiculo registrado com sucesso!" << endl;
            }
        }
    }

    cout << "\n===== RELATORIO FINAL =====" << endl;
    cout << "Total de veiculos atendidos: " << totalVeiculos << endl;

    cout << fixed << setprecision(2);
    cout << "Faturamento total: R$ " << faturamentoTotal << endl;

    cout << "\nExpediente encerrado!" << endl;

    return 0;
}
