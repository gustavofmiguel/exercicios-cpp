/*
Programa que lê 3 valores, no caso, variáveis A, B e C, 
que são as três notas de um aluno. 
A seguir, calcule a média do aluno, sabendo que a nota A tem 
peso 2, a nota B tem peso 3 e a nota C tem peso 5. 

*/

#include <iostream>
#include <locale.h>
#include <iomanip>

using namespace std;

int main() {
    double a, b, c;
    double media;
    cout << "insira a nota 1: ";
    cin >> a;
    cout << "insira a nota 2: ";
    cin >> b;
    cout << "insira a nota 3: ";
    cin >> c;

    media = (a * 2)+(b * 3)+(c * 5) / 10;
    cout << fixed << setprecision(1);
    cout << "A média é: " << media << endl;
    
        
   
    

    
    return 0;
}