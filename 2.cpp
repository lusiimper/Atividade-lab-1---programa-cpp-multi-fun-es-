#include <iostream>
#include<cmath>
using namespace  std;

bool primo(int numero){

    if (numero <= 1){
        return false;
    }

    for (int i = 2; i*i <= numero ; i++)
    {
        if (numero % i == 0)
        {
            return false;
        }

    }

    return true;
}


int main (){
    int primoEncontrado = 0;
    int numeroAtual =2;

    cout << "Os 20 primeiros numeros primos são :" << endl;

    while (primoEncontrado < 20)
    {
        if (primo(numeroAtual)){
            cout << numeroAtual << ",";
            primoEncontrado++;
        }

        numeroAtual++;
    
    }
    
    cout << endl;



}