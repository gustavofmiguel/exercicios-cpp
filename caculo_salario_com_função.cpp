/*
Aplicando Função no exercício Calculo_salario.cpp

Programa que lê o salário do funcionário, calcula e mostre o novo salário, bem 
como o valor de reajuste ganho e o índice reajustado, em percentual.

*/

#include <iostream>
#include <locale.h>
#include <iomanip>
using namespace std;

void texto(double salario, double reajuste, int porcentagem){
    cout << fixed << setprecision(2) << "Novo salario: " << salario << endl;
    cout << "Reajuste ganho: " << reajuste << endl;
    cout << "Em porcentagem: "<< porcentagem << "%" << endl;
}

int main() {
    double entrada;
    cout << "Digite o salário atual: ";
    cin >> entrada;

    if (entrada <= 400.00)
    {
        texto(entrada * 1.15, entrada * 0.15, 15 );

    }else if(entrada <= 800.00){
        texto(entrada * 1.12, entrada * 0.12, 12 );

    }else if(entrada <= 1200.00){
        texto(entrada * 1.10, entrada * 0.10, 10 );

    }else if(entrada <= 2000.00){
        texto(entrada * 1.07 / 100, entrada * 0.07, 7 );

    }else if(entrada >= 2000.01){
        texto(entrada * 1.04, entrada * 0.04, 4 );
    }
    return 0;
}