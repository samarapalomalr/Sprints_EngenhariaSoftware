
#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

class Fracionario
{
private:
    int num;
    int denominador;

public:
    Fracionario(int num, int den);
    float getValue();
    int getNum();
    int getDen();
};


#endif