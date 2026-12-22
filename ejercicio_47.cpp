#include <iostream>
using namespace std;

long long potencia(int base, int exponente) {
    if (exponente == 0) {
        return 1;
    }
    return base * potencia(base, exponente - 1);
}

int main() {
    int base, exponente;
    cout << "Ingrese la base: ";
    cin >> base;
    cout << "Ingrese el exponente (entero positivo): ";
    cin >> exponente;
    cout << base << " ^ " << exponente << " = " << potencia(base, exponente) << endl;
    return 0;
}
