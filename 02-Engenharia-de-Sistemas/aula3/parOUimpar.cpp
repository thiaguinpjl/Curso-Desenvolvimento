
#include <iostream>
using namespace std;

int main() {
    int X;

    cout << "Digite um numero: ";
    cin >> X;

    if (X % 2 == 0) {
        cout << "O numero e PAR!" << endl;
    } else {
        cout << "O numero e IMPAR!" << endl;
    }

    return 0;
}
