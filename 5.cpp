#include <iostream> 
#include <cstdlib>
#include <ctime>


using namespace std ;


int main (){

    int tamanho; 
    cout << "digite o o tamanho do vetor ..."<<endl;
    cin>> tamanho;

    double* vetordinamico = new double[tamanho];

    cout << "memoria para  "<< tamanho << " double alocada"<<endl ;


    double soma = 0.0;

    srand(time(NULL));

    for (int i = 0; i < tamanho; i++)
    {
       vetordinamico[i] = (double)rand()/RAND_MAX * 100.0;

       soma+=vetordinamico[i];
    }

    for (int j = 0; j < tamanho; j++)
    {
        cout << vetordinamico[j] <<endl;

        
    }
    
    delete[] vetordinamico;
}