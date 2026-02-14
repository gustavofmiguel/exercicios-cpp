/*
Programa que lê três valores com ponto flutuante 
de dupla precisão: A, B e C. e calcula:

a) a área do triângulo retângulo que tem A por base e C por altura.
b) a área do círculo de raio C. (pi = 3.14159)
c) a área do trapézio que tem A e B por bases e C por altura.
d) a área do quadrado que tem lado B.
e) a área do retângulo que tem lados A e B.

*/

#include <iostream>
#include <locale.h>
#include <iomanip>
using namespace std;

int main(){

    double a, b, c;
    cin >> a >> b >> c;

    double triangulo, circulo, trapezio, quadrado, retangulo;

    triangulo = (a * c) / 2 ;
    circulo = 3.14159 + (c * c);
    trapezio = (a + b) * c / 2;
    quadrado = b * b;
    retangulo = a * b;


    cout << fixed << setprecision(3) << "Triango: " << triangulo << endl;
    cout << fixed << setprecision(3) << "Circulo: " << circulo << endl;
    cout << fixed << setprecision(3) << "Trapezio: " << trapezio << endl;
    cout << fixed << setprecision(3) << "Quadradao: " << quadrado << endl;
    cout << fixed << setprecision(3) << "Retangulo: " << retangulo << endl; 

    return 0;
}