#include <iostream>
using namespace std;

int main(){
    float num1,num2,resuldato;
    int operador;

    cout << "Digite o primeiro numero:";
    cin >> num1;

    cout << "digite o segundo numero:";
    cin >> num2;


    cout << "Selecione o operador: \n";
    cout << "1 - Soma: \n";
    cout << "2 - Subtracao: \n";
    cout << "3 - Multiplicacao: \n";
    cout << "4 - Divisao";
    cin >> operador;

    switch(operador){
        case 1:
        resuldato = num1 + num2;
        cout << "Resultado:" << resuldato << endl;
        break;

        case 2:
        resuldato = num1 - num2;
        cout << "Resultado:" <<resuldato << endl;
        break;

        case 3:
        resuldato = num1 * num2;
        cout << "Resultado:" <<resuldato << endl;
        break;

        case 4:
        if(num2 !=0){
            resuldato = num1 / num2;
            cout << "Resultado:" <<resuldato << endl;
        }
        break;
        default:
        cout<< "Operador invalido" << endl;
        



        break;




    };
        


    return 0;
}

//https://alonza.com.br/ , código usado a fim de estudos desse site. 