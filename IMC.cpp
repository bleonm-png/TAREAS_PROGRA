#include <iostream>
using namespace std;

int main() {
    float estatura, peso, imc;

    cout << "Ingrese su estatura en metros: ";
    cin >> estatura;
    cout << "Ingrese su peso en kilogramos: ";
    cin >> peso;

    imc = peso / (estatura * estatura);

    cout << "Su IMC es: " << imc;

    return 0;
}

//
// Created by jasse on 19/02/2026.
//