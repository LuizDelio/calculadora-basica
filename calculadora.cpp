#include <iostream>
using namespace std;

int main() {
    char opcao;

    int valor_1;
    int valor_2;
    int resultado;

    cout<<"Calculadora - Operadores Básicos\n"<<endl;
    cout<<"Operadores disponiveis: \n"<<endl;

    cout<<"+"<<endl;
    cout<<"-"<<endl;
    cout<<"/"<<endl;
    cout<<"*"<<endl;

    cout<<"\nObs.: Digite números inteiros"<<endl;
    
    cout<<"\nDigite o primeiro valor:\n \n"<<endl;
    cin>> valor_1;

    cout<<"\nEscolha o sinal"<<endl;
    cin>>opcao;
    
    cout<<"\nDigite o segundo valor:"<<endl;
    cin>> valor_2;

    if (opcao == '+') {
        resultado = valor_1 + valor_2;

        cout<<"\nResultado: "<<resultado<<endl;
    }
    else if (opcao == '-'){
        resultado = valor_1 - valor_2;

        cout<<"\nResultado: "<<resultado<<endl;
    }
    else if(opcao == '/'){
        if(valor_2 == 0){
            cout<<"\nErro: Não é possível dividir por zero"<<endl;
        }
        else{
            resultado = valor_1 / valor_2;

            cout<<"\nResultado: "<<resultado<<endl;
        }
        
    }
    
    else if(opcao == '*'){
        resultado = valor_1 * valor_2;

        cout<<"\nResultado: "<<resultado<<endl;
    }
        
    else{
        cout<<"\nErro \nVerifique os dados adicionados"<<endl;
    }

    return 0;
}