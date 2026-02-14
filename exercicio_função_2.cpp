/* Revisando Funções 2 

função que devolve o maior dos dois usando if */

#include <iostream>
#include <locale.h>
using namespace std;

void maior(int a, int b){
    if (a > b)
    {
        cout << "maior dos numeros = " << a << endl;
    }else if (a < b)
    {
        cout << "maior dos numeros = " << b << endl;
    }else {
        cout << "Numeros iguais" << endl;
    }
}

int main() {
    int A, B;
    cin >> A >> B;
    maior(A, B);
    return 0;
}