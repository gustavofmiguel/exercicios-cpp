/*
Programa que lê o salário do funcionário, calcula e mostre o novo salário, bem 
como o valor de reajuste ganho e o índice reajustado, em percentual.
*/

#include <iostream>
#include <locale.h>
#include <iomanip>
using namespace std;
double entrada, reajuste;

int main() {
    cout << "Digite o salário atual: ";
    cin >> entrada;

    if (entrada <= 400.00)
    {
        reajuste = entrada + (entrada * 15) / 100;
        cout << fixed << setprecision(2) << "Novo salario: " << reajuste << endl;
        cout << "Reajuste ganho: " << reajuste - entrada << endl;
        cout << "Em porcentual: 15%" << endl;

    }else if(entrada <= 800.00){
        reajuste = entrada + (entrada * 12) / 100;
        cout << fixed << setprecision(2) << "Novo salario: " << reajuste << endl;
        cout << "Reajuste ganho: " << reajuste - entrada << endl;
        cout << "Em porcentual: 12%" << endl;

    }else if(entrada <= 1200.00){
        reajuste = entrada + (entrada * 10) / 100;
        cout << fixed << setprecision(2) << "Novo salario: " << reajuste << endl;
        cout << "Reajuste ganho: " << reajuste - entrada << endl;
        cout << "Em porcentual: 10%" << endl;

    }else if(entrada <= 2000.00){
        reajuste = entrada + (entrada * 7) / 100;
        cout << fixed << setprecision(2) << "Novo salario: " << reajuste << endl;
        cout << "Reajuste ganho: " << reajuste - entrada << endl;
        cout << "Em porcentual: 7%" << endl;

    }else if(entrada >= 2000.01){
        reajuste = entrada + (entrada * 4) / 100;
        cout << fixed << setprecision(2) << "Novo salario: " << reajuste << endl;
        cout << "Reajuste ganho: " << reajuste - entrada << endl;
        cout << "Em porcentual: 4%" << endl;
    }
    
    return 0;
}