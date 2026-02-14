// Programa para revisão de While
// Um contador com ação do usuário

#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");
    int contador = 0;
    char opcao;

    cout << "Digite S para continuar e N para Parar: ";
    
    while (true)
    {
        cout << "Opção S/N: ";
        cin >> opcao;
        if (opcao == 'S' || opcao == 's'){

            contador++;
            cout << "Contador: " << contador << endl;

        }else if(opcao == 'N' || opcao == 'n'){

            cout << "Contador Final: " << contador << endl;
            break;
        }else{
            cout << "Digite apenas S ou N" << endl;
        }
    }
    
    

    return 0;
}