#include <iostream>
#include "Model.h"
#include "System.h"
#include "ExponentialFlow.h"
#include "LogisticalFlow.h"

int main() {
    // Cria o modelo
    Model* m = new Model(1, "Modelo Principal");

    // Cria sistemas
    System* s1 = new System(1, "Sistema 1", 100.0);
    System* s2 = new System(2, "Sistema 2", 10.0);

    // Adiciona sistemas ao modelo
    m->add(s1);
    m->add(s2);

    // Cria fluxos (apenas id e title)
    Flow* f1 = new ExponentialFlow(1, "Fluxo Exponencial");
    f1->set_source(s1);
    f1->set_target(s2);

    Flow* f2 = new LogisticalFlow(2, "Fluxo Logístico");
    f2->set_source(s2);
    f2->set_target(s1);

    // Adiciona fluxos ao modelo
    m->add(f1);
    m->add(f2);

    // Configuração da simulação
    int initial_time = 0;
    int end_time = 10;
    int step = 1;

    std::cout << "Início da simulação:\n";
    std::cout << "Tempo | Sistema 1 | Sistema 2\n";
    std::cout << "-----------------------------\n";

    // Executa simulação com feedback passo a passo
    for (int t = initial_time; t < end_time; t += step) {
        m->execute(t, t + step, step);

        std::cout << t + step << "     | "
                  << s1->get_value() << "    | "
                  << s2->get_value() << "\n";
    }

    std::cout << "\nResultado final:\n";
    std::cout << "Sistema 1: " << s1->get_value() << std::endl;
    std::cout << "Sistema 2: " << s2->get_value() << std::endl;

    // Limpeza de memória
    delete f1;
    delete f2;
    delete s1;
    delete s2;
    delete m;

    return 0;
}





