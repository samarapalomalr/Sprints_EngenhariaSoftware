#include <iostream>
#include <assert.h>
#include <cmath>
#include "..\src\lib\biblioteca.h"

using namespace std;


bool testNum( void ) {
    Fracionario f1(1, 2);
    assert ( f1.getValue() == 0.5 );
    assert ( f1.getNum() == 1 );
    assert ( f1.getDen() == 2 );
    Fracionario f2(1, 3);
    assert ( f2.getNum() == 1 );
    assert ( f2.getDen() == 3 );
    // cout << fabs(trunc(f2.getValue()*10000) - 0.3334*10000) << endl;
    // Tratando alguns testes 
    assert (round((f2.getValue() - 0.3332)*10000) == 0);
}

bool testDenominador( void ) {
    Fracionario f2(1, 0);
    assert ( f2.getNum() == 1 );
    assert ( f2.getDen() == 0 ); 
    // assert ( f2.getValue() == 0 );
}

int main(void){

	cout << "inicio teste..." << endl;
	testNum();
    testDenominador();
    // conversar com o PO sobre testDenominador ()
	cout << "fim teste!";

}