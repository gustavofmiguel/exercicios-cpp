/*
Faça um programa que calcule e mostre o volume de uma 
esfera sendo fornecido o valor de seu raio (R). A 
fórmula para calcular o volume é: (4/3) * pi * R³. 
Considere (atribua) para pi o valor 3.14159.

*/

#include <iostream>
#include <locale.h>
#include <iomanip>
using namespace std;

int main(){
    double volume, raio, PI = 3.14159;

    cout << "insira o raio da efera: ";
    cin >> raio;

    volume = (4.0/3) * PI * (raio * raio * raio);
    cout << fixed << setprecision(3);
    cout << "Volume = " << volume << endl;


}