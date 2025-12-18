#include <iostream>
#include "Fracionario.h"
using namespace std;

void testGetValue() {
    cout << "=== Teste funcional de getValue() ===" << endl;

    // Caso 1: fração simples
    Fracionario f1(1, 2);
    cout << "1/2 = " << f1.getValue() << " (esperado: 0.5)" << endl;

    // Caso 2: fração inteira
    Fracionario f2(4, 2);
    cout << "4/2 = " << f2.getValue() << " (esperado: 2)" << endl;

    // Caso 3: numerador negativo
    Fracionario f3(-3, 2);
    cout << "-3/2 = " << f3.getValue() << " (esperado: -1.5)" << endl;

    // Caso 4: denominador negativo
    Fracionario f4(3, -2);
    cout << "3/-2 = " << f4.getValue() << " (esperado: -1.5)" << endl;

    // Caso 5: ambos negativos
    Fracionario f5(-3, -2);
    cout << "-3/-2 = " << f5.getValue() << " (esperado: 1.5)" << endl;

    // Caso 6: força erro (denominador = 0) — não tratamos a exceção
    Fracionario f6(1, 0);
    cout << "1/0 = " << f6.getValue() << endl;  // Isso vai gerar erro em tempo de execução
}

int main() {
    testGetValue();
    return 0;
}



