#ifndef MAIN_FUNCIONAL_TESTS
#define MAIN_FUNCIONAL_TESTS

#include "funcional_tests.h"
#include "../../src/Model.h"
#include "../../src/System.h"
#include "../../src/Flow.h"
#include <iostream>

int main() {
    std::cout << "Iniciando testes funcionais...\n";

    std::cout << "Executando teste exponencial... ";
    exponentialFuncionalTest();
    std::cout << "OK\n";

    std::cout << "Executando teste logístico... ";
    logisticalFuncionalTest();
    std::cout << "OK\n";

    std::cout << "Executando teste complexo... ";
    complexFuncionalTest();
    std::cout << "OK\n";

    std::cout << "Todos os testes funcionais passaram!\n";

    return 0;
}

#endif

