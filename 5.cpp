#include <iostream>

using namespace  std;

int main(){

    int largura, altura ;
    char borda, preenchimento; 
    char opcaoPreenchimento; 

    cout << "Desenhista de Retangulos " << endl;

    cout << "digite a altura e a largura desejada : "<<endl;
    cin >> altura;
    cin >> largura;

    cout << "digite o caracater das borda e do preenchimento" << endl;
    cin >> borda;
    cin >> preenchimento;

    cout << "voce deseja desenhar o quadrado : "<< endl;
    cin >> opcaoPreenchimento;
    
    cout << "--- seu retangulo ---" << endl;

    for (int i = 1; i<= altura;i++){

        for (int j = 1; j <= largura;j++){

            if (i == 1 || i == altura || j == 1 || j == largura){
                cout << borda;
            }else{
                if(opcaoPreenchimento == 's' || opcaoPreenchimento == 'S'){
                    cout << preenchimento;
                }else{
                    cout << " ";
                }
            }
        }
         cout << " " <<endl; 
    }
   
}