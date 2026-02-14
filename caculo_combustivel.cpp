/*
Programa que calcula o consumo médio de um automóvel sendo fornecidos a 
distância total percorrida (em Km) e o total de combustível 
gasto (em litros).

*/
#include <iostream>
#include <locale.h>
#include <iomanip>
using namespace std;

int main() {
    int km;
    float combustivel;
    
    cout << "Insira quantos KM foi percorrido: ";
    cin >> km;
    cout << "Insira a quantidaade de combustivel: ";
    cin >> combustivel;

    double media = km / combustivel;
    cout << fixed << setprecision(3) << "A média de consumo KM/L foi: " << media;
    

    return 0;
}