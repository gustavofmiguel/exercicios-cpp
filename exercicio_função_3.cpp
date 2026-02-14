#include <iostream>
#include <locale.h>
using namespace std;

bool ehPar(int n){
   return (n % 2 == 0);
}

int main(){
    int num;
    cout << "Digite um número: ";
    cin >> num;
    if (ehPar(num))
    {
        cout << "É par";
    }else{
        cout << "É impar";
    }
    
    return 0;
}