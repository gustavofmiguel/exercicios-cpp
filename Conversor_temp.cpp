// Programa de conversor de °C para °F

#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");
    
    float temperatura, c, f;
    cout << "CONVERSOR DE °C PARA °F" << c << endl;
    cout << "Digite a temperatura em °C: " << c << endl;
    cin >> c;

    temperatura = f = c * 1.8 +32;
    cout << "A temperatura em °F é: " << temperatura << endl;



    return 0;
}