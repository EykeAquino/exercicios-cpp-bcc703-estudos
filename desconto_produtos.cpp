#include <iostream>
#include <string>
using namespace std;

struct produto {
    int codigo;
    string nome;
    string categoria;
    double preco;
    int estoque;
};

int main () {
    int quantidade;
    cout << "Digite a quantidade de produtos: ";
    cin >> quantidade;
    produto lista[quantidade];

    for (int i = 0; i < quantidade; i++){
        cout << "-- CADASTRO DO PRODUTO " << i + 1 << " --" << endl;
        cout << "Codigo: ";
        cin >> lista[i].codigo;
        cout << "Nome: ";
        getline(cin >> ws, lista[i].nome);
        cout << "Categoria: ";
        getline(cin >> ws, lista[i].categoria);
        cout << "Preco: ";
        cin >> lista[i].preco;
        cout << "Quantidade: ";
        cin >> lista[i].estoque;
    }

    string desconto;
    double percentual;
    cout << "Informe a categoria para aplicar o desconto: ";
    getline(cin >> ws, desconto);
    cout << "Informe o percentual de desconto (%): ";
    cin >> percentual;

    for (int i = 0; i < quantidade; i++) {
        if (lista[i].categoria == desconto) {
            lista[i].preco = lista[i].preco - (lista[i].preco * (percentual / 100.0));
        }
    }

    cout << "=== RELATORIO ATUALIZADO DE PRODUTOS ===" << endl;
    for (int i = 0; i < quantidade; i++) {
        cout << "Codigo: " << lista[i].codigo
             << " | Nome: " << lista[i].nome
             << " | Categoria: " << lista[i].categoria
             << " | Preco: R$ " << lista[i].preco
             << " | Estoque: " << lista[i].estoque << endl;
    }
    return 0;
}
