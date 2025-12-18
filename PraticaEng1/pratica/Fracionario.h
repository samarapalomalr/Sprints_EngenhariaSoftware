#ifndef FRACIONARIO_H
#define FRACIONARIO_H

class Fracionario {
private:
    int numerador;
    int denominador;

public:
    // Construtor
    Fracionario(int num, int den) {
        numerador = num;
        denominador = den;
    }

    // Métodos de acesso
    int getNum() const { return numerador; }
    int getDen() const { return denominador; }

    // Retorna o valor da fração como float
    float getValue() const {
        if (denominador == 0) {
            throw "Erro: denominador igual a zero!";
        }
        return static_cast<float>(numerador) / denominador;
    }
};

#endif // FRACIONARIO_H
