#include <iostream> 
using namespace std ;
template <typename T>

void troca (T&a,T&b){

    T temp;
    temp = a;
    a =b;

    b=temp;
}


int main(){

    int n1,n2;

    cout << "escreva 2 numeros inteiros " << endl;
    cin >> n1;
    cin >> n2 ;

    cout << "sequencia antes da troca " <<n1 <<"," <<n2<<endl;
    troca(n1,n2);
    cout << "sequencia trocada " <<n1 <<"," <<n2<<endl;
    
}