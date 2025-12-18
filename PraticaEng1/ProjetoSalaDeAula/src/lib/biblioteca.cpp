#include "biblioteca.h"
#include <iostream>
using namespace std;

float Fracionario::getValue(){
    cout << "denominador: " << denominador << endl;
    return (float) num / denominador;
}   
int Fracionario::getNum(){
    return num;
}
int Fracionario::getDen(){
    return denominador;
}
Fracionario::Fracionario(int num, int den){
    num = num;
    denominador = den;
}   