#include <iostream>

using namespace  std;
void fatorial();
bool primo(int numero);
void lista_primos();    
void desenha_retangulo();
int recursiva(int n);
void funcao_recursiva();
int mdc(int x, int y);
void calculadora_mdc();
void binario_decimal();
void palindromo();




int main(){

    cout << "bem vindo a atividade do lab 1 "<< endl;
    int opcao;

    cout << "por favor escolha uma das opções a seguir : " << endl;
    cout << "1 - fatorial" << endl;
    cout << "2 - lista de numeros primos" << endl;
    cout << "3 - desenha retangulo" << endl;
    cout << "4 - funcao recursiva" << endl;
    cout << "5 - calculadora de MDC" << endl;
    cout << "6 - binario para decimal" << endl;
    cout << "7 - palindromo" << endl;

     cin >> opcao;
    
     switch (opcao)
    {
    case 1:
        fatorial();
        break;

    case 2 :
        lista_primos();
    break;

    case 3:
        desenha_retangulo();
        break;

    case 4:
        funcao_recursiva();
        break;

    case 5:
        calculadora_mdc();
        break;

    case 6:
        binario_decimal();
        break;

    case 7:
        palindromo();
        break;

    default:
            cout << "opacao invalida tente novamente"<< endl;
        break;
    }

    
 }

void fatorial()
{
    cout << "calculador de fatorial " << endl;

    int numero;
    long long fatorial = 1;

    cout << "Escolha um numero maior que zero e menor que 20 para calcular o Fatorial: " << endl;
    cin >> numero;

    if (numero < 0)
    {
        cout << "ERRO, O numero escolhido é invalido por favor escolha outro" << endl;
    }
    else
    {
        for (int i = 1; i <= numero; i++)
        {
            fatorial = fatorial * i;
        }

        cout << "o numero fatorial de : " << numero << "é igual a : " << fatorial << endl;
    }
}

bool primo(int numero)
{

    if (numero <= 1)
    {
        return false;
    }

    for (int i = 2; i * i <= numero; i++)
    {
        if (numero % i == 0)
        {
            return false;
        }
    }

    return true;
}

void lista_primos()
{
    int primoEncontrado = 0;
    int numeroAtual = 2;

    cout << "Os 20 primeiros numeros primos são :" << endl;

    while (primoEncontrado < 20)
    {
        if (primo(numeroAtual))
        {
            cout << numeroAtual << ",";
            primoEncontrado++;
        }

        numeroAtual++;
    }

    cout << endl;
}

void desenha_retangulo()
{

    int largura, altura;
    char borda, preenchimento;
    char opcaoPreenchimento;

    cout << "Desenhista de Retangulos " << endl;

    cout << "digite a altura e a largura desejada : " << endl;
    cin >> altura;
    cin >> largura;

    cout << "digite o caracater das borda e do preenchimento" << endl;
    cin >> borda;
    cin >> preenchimento;

    cout << "voce deseja desenhar o quadrado : " << endl;
    cin >> opcaoPreenchimento;

    cout << "--- seu retangulo ---" << endl;

    for (int i = 1; i <= altura; i++)
    {

        for (int j = 1; j <= largura; j++)
        {

            if (i == 1 || i == altura || j == 1 || j == largura)
            {
                cout << borda;
            }
            else
            {
                if (opcaoPreenchimento == 's' || opcaoPreenchimento == 'S')
                {
                    cout << preenchimento;
                }
                else
                {
                    cout << " ";
                }
            }
        }
        cout << " " << endl;
    }
}

int recursiva(int n)
{
    if (n <= 1)
    {
        return n;
    }
    else
    {

        return n + recursiva(n - 1);
    }
}

void funcao_recursiva()
{

    int numero;

    cout << "digite um nuumero inteiro maior que zero:" << endl;
    cin >> numero;

    if (numero <= 0)
    {
        cout << "Por favor digite um numero inteiro maior que zero:" << endl;
    }
    else
    {
        int resultado = recursiva(numero);

        cout << "a soma dos " << numero << "numeros inteiros e : " << resultado << endl;
    }
}

int mdc(int x, int y)
{

    if (y == 0)
    {
        return x;
    }
    else
    {
        return mdc(y, x % y);
    }
}

void calculadora_mdc()
{
    int num1, num2;

    cout << "calculador de MDC" << endl;
    cout << "digite o primeiro numero: ";
    cin >> num1;
    cout << "digite o segundo numero: ";
    cin >> num2;

    int resultado = mdc(num1, num2);

    cout << "O mdc de " << num1 << " e " << num2 << " e :" << resultado << endl;
}

void binario_decimal()
{

    long long numeroBinario;
    int numeroDecimal = 0;
    int valorPosicional = 1;

    cout << "digite um numero binario :" << endl;
    cin >> numeroBinario;

    long long binarioOriginal = numeroBinario;

    // aaaaaa

    while (numeroBinario > 0)
    {

        int ultimoDigito = numeroBinario % 10;

        numeroDecimal += ultimoDigito * valorPosicional;

        valorPosicional *= 2;

        numeroBinario /= 10;
    }
    cout << "o equivalente decimal de  " << binarioOriginal << "  e  " << numeroDecimal << endl;

    
}

void palindromo()
{
    int numero;

    do
    {
        cout << "digite um numero inteiro de 7 digitos: " << endl;
        cin >> numero;

        if (numero >= 1000000 && numero <= 9999999)
        {

            int d1 = numero / 1000000;
            int d7 = numero % 10;

            int d2 = (numero / 100000) % 10;
            int d6 = (numero / 10) % 10;

            int d3 = (numero / 10000) % 10;
            int d5 = (numero / 100) % 10;

            if (d1 == d7 && d2 == d6 && d3 == d5)
            {

                cout << "O numero " << numero << "e um palindromo" << endl;
            }
            else
            {
                cout << "O numero " << numero << "nao e um palindromo" << endl;
            }
            break;
        }
        else
        {
            cout << "numero invalido" << endl;
        }
    } while (true);
}