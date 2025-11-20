#include <iostream>
using namespace std;

float dolarABs(float d) { return d * 36.5; } // tasa ejemplo
float bsAEuros(float b) { return b / 39.2; } // tasa ejemplo

int mesesParaMeta(float meta, float ingreso, float gasto) {
    float ahorro = ingreso - gasto;
    return (ahorro <= 0) ? -1 : (meta / ahorro);
}

int mesesParaPeso(float actual, float meta, float porMes) {
    float dif = actual - meta;
    return (dif <= 0 || porMes <= 0) ? -1 : (dif / porMes);
}

int main() {
    int op;
    do {
        cout << "\n1.$->Bs  2.Bs->€  3.Ahorrar  4.Bajar peso  0.Salir\nOpcion: ";
        cin >> op;
        if (op == 0) break;

        float a, b, c;
        switch (op) {
            case 1:
                cout << "$: "; cin >> a;
                cout << "Bs: " << dolarABs(a); break;
            case 2:
                cout << "Bs: "; cin >> a;
                cout << "€: " << bsAEuros(a); break;
            case 3:
                cout << "Meta: "; cin >> a;
                cout << "Ingreso: "; cin >> b;
                cout << "Gasto: "; cin >> c;
                (mesesParaMeta(a, b, c) == -1) ? cout << "No ahorras nada" :
                cout << "Meses: " << mesesParaMeta(a, b, c); break;
            case 4:
                cout << "Peso actual: "; cin >> a;
                cout << "Peso meta: "; cin >> b;
                cout << "Kg/mes: "; cin >> c;
                (mesesParaPeso(a, b, c) == -1) ? cout << "Meta invalida" :
                cout << "Meses: " << mesesParaPeso(a, b, c); break;
            default: cout << "Opcion invalida";
        }
    } while (op != 0);
    return 0;
}
