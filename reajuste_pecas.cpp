#include <iostream>
#include <string>
using namespace std;

struct peca {
    int codigo;
    string descricao;
    string setor;
    double valorUnitario;
    int quantidade;
};

int main () {
    int n;
    cout << "Informe a quantidade de pecas: ";
    cin >> n;
    peca lista[n];

    for (int i = 0; i < n; i++){
        cout << "-- Cadastro da Peca " << i + 1 << " --" << endl;
        cout << "Codigo: ";
        cin >> lista[i].codigo;
        cout << "Descricao: ";
        getline(cin >> ws, lista[i].descricao);
        cout << "Setor: ";
        getline(cin >> ws, lista[i].setor);
        cout << "Valor unitario: ";
        cin >> lista[i].valorUnitario;
        cout << "Quantidade: ";
        cin >> lista[i].quantidade;
    }

    string reajuste;
    int maximor;
    double percentual;
    cout << "Informe o setor para reajuste: ";
    getline(cin >> ws, reajuste);
    cout << "Informe o estoque maximo para aplicar reajuste: ";
    cin >> maximor;
    cout << "Informe o percentual de aumento (%): ";
    cin >> percentual;

    int reajustadas = 0;
    for (int i = 0; i < n; i++){
        if (reajuste == lista[i].setor && lista[i].quantidade <= maximor){
            lista[i].valorUnitario += lista[i].valorUnitario * (percentual / 100.0);
            reajustadas++;
        }
    }

    cout << "\nPecas reajustadas: " << reajustadas << endl;
    for (int i = 0; i < n; i++) {
        double subtotal = lista[i].valorUnitario * lista[i].quantidade;
        cout << "Codigo: " << lista[i].codigo
             << " | Descricao: " << lista[i].descricao
             << " | Setor: " << lista[i].setor
             << " | Unitario: R$ " << lista[i].valorUnitario
             << " | Qtd: " << lista[i].quantidade
             << " | Subtotal: R$ " << subtotal << endl;
    }
    return 0;
}
