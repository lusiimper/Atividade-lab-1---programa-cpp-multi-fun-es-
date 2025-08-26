#include <iostream>

using namespace  std;

int main(){
    int numero;
    long long fatorial = 1;

    cout << "Escolha um numero maior que zero e menor que 20 para calcular o Fatorial: " << endl;
    cin >> numero ;

    if (numero < 0){
        cout << "ERRO, O numero escolhido é invalido por favor escolha outro" << endl;
    }else{
        for (int i = 1; i <= numero;i++){
            fatorial= fatorial*i;
        }

        cout << "o numero fatorial de : "<< numero <<"é igual a : "<< fatorial<<endl;

    }
}