#include <iostream>

using namespace  std;

int main(){

    long long numeroBinario ;
    int numeroDecimal = 0 ;
    int valorPosicional =1;

    cout <<"digite um numero binario :"<< endl;
    cin >> numeroBinario;

    long long binarioOriginal = numeroBinario;

    //aaaaaa

    while (numeroBinario > 0)
    {
        
        int ultimoDigito = numeroBinario % 10;

        numeroDecimal += ultimoDigito * valorPosicional;

        valorPosicional *= 2;

        numeroBinario /= 10;

    }
    cout << "o equivalente decimal de  "<< binarioOriginal << "  e  " << numeroDecimal << endl;

    return 0;

    
}