/* Revisando Funções 1

Função que receba dois inteiros e retorne a soma */

#include <iostream>
#include <locale.h>
using namespace std;

int soma(int a, int b){
    
    return (a + b);
}

int main() {
    int A, B;
    cin >> A >> B;
    cout << soma(A, B);

    return 0;
}