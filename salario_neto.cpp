#include <iostream>
using namespace std;
float pago, horas, salario_bruto, salario_neto, salario_total, extra, HE, bono, impuesto;
int main(){
    cout << "Ingrese el pago por hora: ";
    cin >> pago;
    cout << "Ingrese las horas trabajadas: ";
    cin >> horas;
    salario_bruto = pago * horas;
    extra = pago * 1.5;
    
    if (horas > 44)  {
        HE = horas - 44;
        salario_total = salario_bruto + (HE * extra);
        bono = 0.1;
        impuesto = 0.15;
        salario_neto = salario_total + (salario_total * bono) - (salario_total * impuesto);

        cout << "El salario neto es: " << salario_neto << endl;

    } else {
        salario_total = salario_bruto;
        salario_neto = salario_total + (salario_total * bono) - (salario_total * impuesto);

        cout << "El salario neto es: " << salario_neto << endl;
    }
    
    return 0;

}