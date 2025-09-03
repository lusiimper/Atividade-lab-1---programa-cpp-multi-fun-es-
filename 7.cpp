#include <iostream>
#include <vector>   
#include <string>   

int main() {
    using namespace std;

    int numero;

    do {
        cout << "Digite um numero inteiro de 7 digitos: ";
        cin >> numero;
        if (numero < 1000000 || numero > 9999999) {
            cout << "Numero invalido. Tente novamente." << endl;
        }
    } while (numero < 1000000 || numero > 9999999);

    vector<int> digitos;
    int numeroCopia = numero; 

    while (numeroCopia > 0) {
        
        int digito = numeroCopia % 10; 
        
        digitos.push_back(digito);
      
        numeroCopia = numeroCopia / 10;
    }

    bool ehPalindromo = true; 
    int tamanho = digitos.size();

    
    for (int i = 0; i < tamanho / 2; i++) {
        
        if (digitos[i] != digitos[tamanho - 1 - i]) {
            ehPalindromo = false; 
            break;                
        }
    }


    if (ehPalindromo) {
        cout << "O numero " << numero << " e um palindromo." << endl;
    } else {
        cout << "O numero " << numero << " nao e um palindromo." << endl;
    }

    return 0;
}