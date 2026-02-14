// Progrma que exibe a tabuada do numero solicitado

#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");
    int numero;

    cout << "Caculo de Tabuada, insira um numero: ";
    cin >> numero;
    cout << "Tabuada do: " << numero << ":" << endl;

    for (int a = 1; a <= 10; a++)
    {
        cout << numero <<" X " << a << " = " << (numero * a) << endl;
    }

    return 0;
}

/*
Revisando FOR

 1- primeiro executa a inicialização
 2- testa condição da execução
 3- executa o seu bloco de comando
 4- incrementa a variavel e volta 
 5- finaliza o comando
 
*/
