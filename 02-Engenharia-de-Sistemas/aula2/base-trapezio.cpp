
#include <iostream>
using namespace std;

int main() {
    float Base1, Base2, Altura, Area;

    cout << "Digite a base maior: ";
    cin >> Base1;

    cout << "Digite a base menor: ";
    cin >> Base2;

    cout << "Digite a altura: ";
    cin >> Altura;

    Area = ((Base1 + Base2) * Altura) / 2;

    cout << "A area do trapezio e: " << Area << endl;

    return 0;
}
