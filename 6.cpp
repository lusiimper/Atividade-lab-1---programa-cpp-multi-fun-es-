#include <iostream>

using namespace  std;

int recursiva (int n){
    if (n<=1){
        return n ;
    }else {

        return n + recursiva(n-1);

    }
}

int main(){
   
    int numero;

    cout << "digite um nuumero inteiro maior que zero:"<< endl;
    cin >> numero ;
    
    if (numero <= 0)
    {
        cout << "Por favor digite um numero inteiro maior que zero:" << endl;

    }else{
        int resultado = recursiva(numero);

        cout <<  "a soma dos " << numero <<"numeros inteiros e : " << resultado << endl;
    
    }

}