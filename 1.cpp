#include <iostream>
using namespace std ;

inline float arearet(float b,float h ){
    float result = b*h ;
    return result;

}

int main (){

    float base, altura ;

    cout << "escreva o valor da base e da altura do retangulo" << endl;
    cin>> base;
    cin>> altura;

    float resultado = arearet(base,altura);
    cout << "o resultado é :" << resultado<<endl;
}

