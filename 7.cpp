#include <iostream>

using namespace  std;

int mdc (int x , int y){

    if(y == 0){
        return x; 
    }else{
        return mdc(y, x%y);

    }
}

int main()
{
    int num1,num2;

    cout << "calculador de MDC"<< endl;
    cout << "digite o primeiro numero: ";
    cin >> num1;
    cout << "digite o segundo numero: ";
    cin >> num2;

    int resultado = mdc(num1,num2);

    cout <<"O mdc de "<<num1<< " e "<< num2 << " e :"<<resultado<<endl;



}