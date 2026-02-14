// Programa onde verifica se o numero é par
// Revisando a condição if e else


#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");
    int numero;
    
    cout << "Digite um numero inteiro: ";
    cin >> numero;

    if (numero % 2 == 0){           
        cout << "é Par" << endl;
    }else {
    cout << "é Impar" << endl;
    }
    return 0;
}


/* condição if e else.
% = resto da divisão.
se o resto do divisão por 2 = 0 é par
se não é impar */