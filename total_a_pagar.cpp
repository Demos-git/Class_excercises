#include <iostream>
using namespace std;
float precio;
int main(){
    cout << "Ingresar el precio del producto: ";
    cin >> precio;
    if (precio<20){
        cout << "El total a pagar es: " << precio<< endl;
    } else if (precio <=50 && precio >=20 ) {
        cout << "El total a pagar es: " << precio-(precio*0.15)<< endl;
    } else if (precio <=80 && precio >50) {
        cout << "El total a pagar es: " << precio-(precio*0.25)<< endl;
    } else  if (precio >80)
    {
        cout << "El total a pagar es: " << precio-(precio*0.35)<< endl;
    }
    return 0;
        
}