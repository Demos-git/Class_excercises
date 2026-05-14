#include <iostream>
#include <windows.h>

using namespace std;
float num1, num2, resultado;
char operacion; 
int main() {
SetConsoleOutputCP ;
    cout << "Ingrese el primer número: ";
    cin >> num1;
    cout << "Ingrese el segundo número: ";
    cin >> num2;
    cout << "Ingrese la operación (+, -, *, /): ";
    cin >> operacion;

    switch (operacion) {
        case '+':
            resultado = num1 + num2;
            break;
        case '-':
            resultado = num1 - num2;
            break;
        case '*':
            resultado = num1 * num2;
            break;
        case '/':
            if (num2 != 0) {
                resultado = num1 / num2;
            } else {
                cout << "Error: División por cero no permitida." << endl;
                return 1; // Salir con error
            }
            break;
        default:
            cout << "Operación no válida." << endl;
            return 1; // Salir con error
    }

    cout << "El resultado es: " << resultado << endl;

    return 0; // Salir con éxito
}