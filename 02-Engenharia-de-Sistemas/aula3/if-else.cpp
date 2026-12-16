
#include <iostream>
using namespace std;

int main() {
    int idade;

    cout << "Digite sua idade: ";
    cin >> idade;

    if (idade >= 16) {
        cout << "Voce ja pode votar!" << endl;
    } else {
        cout << "Voce ainda nao pode votar." << endl;
    }

    return 0;
}
