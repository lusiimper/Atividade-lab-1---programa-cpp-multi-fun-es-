#include <iostream> 
using namespace std ;


inline int multipleByValue(int numero){
  return numero*numero;  
}

int main(){
    int n; 

    cout << "digite um numero " << endl;
    cin >> n;
    int result = multipleByValue (n);

    cout << "O resultado da mutiplicação do numero digitado poir ele mesmo eh :" << result  << endl;
}