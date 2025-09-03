#include <iostream> 
using namespace std ;
template <typename T>

T produto (T a, T b){
    return a*b;
}


int main(){
    int in1,in2,ri;
    double dn1,dn2,rd;
    cout << "escreva 2 numeros inteiros :"<< endl;
    cin >> in1;
    cin >> in2;
    ri =produto(in1,in2);
    cout << "o produto dos numeros inteiros é : " << ri << endl;


     cout << "escreva 2 numeros quebrados  :"<< endl;
    cin >> dn1;
    cin >> dn2;
    rd =produto(dn1,dn2);
    cout << "o produto dos numeros quebrados é : " << rd << endl;
}