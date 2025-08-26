#include <iostream>

using namespace  std;

int main(){ 
    int numero; 

    do{
        cout << "digite um numero inteiro de 7 digitos: " <<endl;
        cin >> numero;
    

        if (numero >= 1000000 && numero <= 9999999){


            int d1 = numero / 1000000;
            int d7 = numero % 10;

            int d2 = (numero /100000) % 10;
            int d6 = (numero /10) % 10;

            int d3 = (numero /10000) % 10;
            int d5 = (numero /100) % 10;

            if (d1 == d7 && d2 == d6 && d3 == d5){  
                
                cout << "O numero " << numero << "e um palindromo" << endl;

            }else{
                cout << "O numero " << numero << "nao e um palindromo" << endl;
            }
            break ;

            }else{
                cout << "numero invalido" << endl;
            }
    } while (true);
    

}

