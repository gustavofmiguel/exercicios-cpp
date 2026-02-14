/*
Programa que lê quatro valores inteiros A, B, C e D e depois, 
calcula e mostre a diferença do produto de A e B 
pelo produto de C e D segundo a 

fórmula: DIFERENCA = (A * B - C * D).

*/


#include <iostream>
#include <locale.h>
using namespace std;

int main(){
    int A, B, C, D;
    cin >> A >> B >> C >> D;

    int diferenca = (A * B) - (C * D);

    cout << "A diferença é: " << diferenca << endl;

}