// Programa para calcular o Raio do Circulo


#include <iostream>
#include <locale.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "Portuguese");
    float raio, area, perimetro;
    const float PI = 3.14159;

    cout << "Digite a raio do circulo: ";
    cin >> raio;

    area = PI * raio * raio;
    perimetro = 2 * PI * raio;

    cout << "Area: " << area << endl;
    cout << "Perimetro: " << perimetro << endl;

    return 0;
}