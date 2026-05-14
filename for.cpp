#include <iostream>
using namespace std;

int numero;

int main() {
    
    // Pedir al usuario que ingrese un número
    cout << "Ingresa un número: ";
    cin >> numero;
    
    // Bucle for para la tabla de multiplicar
    for (int i = 1; i <= 10; i++) {
        cout << numero << " x " << i << " = " << (numero * i) << endl;
    }
    
    return 0;
}