#include <iostream>
using namespace std;

int main() {
    double precio, total;
    int cantidad;

    cout << "Ingrese el precio del producto: ";
    cin >> precio;
    cout << "Ingrese la cantidad comprada: ";
    cin >> cantidad;

    total = precio * cantidad;

    cout << "Total a pagar: Q" << total;

    return 0;
}

//
// Created by jasse on 19/02/2026.
//