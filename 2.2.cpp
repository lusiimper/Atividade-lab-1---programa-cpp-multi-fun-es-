#include <iostream> 
using namespace std ;


inline void multipleByReference(int &numeroRef) {
  numeroRef = numeroRef*numeroRef;  
}

int main(){
    int numeroRef; 

    cout << "digite um numero " << endl;
    cin >> numeroRef;
    multipleByReference(numeroRef);

    cout << "O resultado da mutiplicação do numero digitado poir ele mesmo eh :" << numeroRef  << endl;
}