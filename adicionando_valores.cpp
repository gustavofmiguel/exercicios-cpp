// Programa onde o usuario adiciona um valor e mostra o total
// Revisando o laço While

#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");
    int soma = 0;
    int numero = 1;

    cout << "Somando numeros";
    cout << "Adicione a soma: ";
    cin >> numero;

    while(soma < 100){
        soma = soma + numero;
        cout << "Adicionando: " << numero << ", Soma agora: " << soma << endl;
        numero++;
    }

    cout << "Atigiu 100 o numero maximo!" << endl;
    
    return 0;
}