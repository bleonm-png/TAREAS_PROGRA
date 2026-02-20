#include <iostream>
using namespace std;

int main() {
    char letra;

    cout << "Ingrese una letra: ";
    cin >> letra;

    cout << "Letra ingresada: " << letra << endl;
    cout << "Letra repetida: " << letra << letra << letra << endl;
    cout << "Valor numerico: " << int(letra);

    return 0;
}

//
// Created by jasse on 19/02/2026.
//