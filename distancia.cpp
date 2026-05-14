#include <iostream>
using namespace std;
float tiempo, velocidad, distancia;
int main()
{
    cout << "Ingrese el tiempo en horas: ";
    cin >> tiempo;
    cout << "Ingrese la velocidad en km/h: ";
    cin >> velocidad;

    distancia = tiempo * velocidad;

    cout << "La distancia recorrida es: " << distancia << " km" << endl;

    return 0;
}