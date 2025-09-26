#include <iostream>
using namespace std;

void porte(int P){

    if (P <= 3)
        cout << "\nEmpresa de pequeno porte\n";
    
    else if (P > 3 and P < 7)
        cout << "\nEmpresa de medio porte\n";
    
    else if (P > 6)
        cout << "\nEmpresa de grande porte\n";
}

void print(char nome[20], char tipo[20], int quant, int lucro){

    cout << "\nNome da Empresa: " << nome;
    cout << "\n\nTipo de produto: " << tipo;
    cout << "\n\nQuantidade de funcionarios: " << quant;
    cout << "\n\nLucro em milhoes: " << lucro;

}

int main(){

    system("cls");
    
    int quant = 0, lucro = 0, P = 0;
    char tipo[20], nome[20];

    cout << "\nDigite o nome da empresa:\n";
    cin >> nome;
    cout << "\nDigite o produto:\n";
    cin >> tipo;
    cout << "\nDigite a quantidade de funcionarios:\n";
    cin >> quant;
    cout << "\nDigite o lucro da empresa em milhoes:\n";
    cin >> lucro;

    P = lucro;
    
    porte(P);
    print(nome, tipo, quant, lucro);

    return 0;
}