#include <iostream>
using namespace std;

int main () {
    int vendedores, meses;
    cout << "Informe a quantidade de vendedores: ";
    cin >> vendedores;
    cout << "Informe a quantidade de meses: ";
    cin >> meses;
    double matriz[vendedores][meses];

    for (int i = 0; i < vendedores; i++) {
        for (int k = 0; k < meses; k++) {
            cout << "Digite os valores de vendas (R$): ";
            cin >> matriz[i][k];
        }
    }

    for (int i = 0; i < vendedores; i++) {
        double SOMA = 0;
        for (int k = 0; k < meses; k++) {
            SOMA += matriz[i][k];
        }
        double media = SOMA / meses;
        cout << "Vendedor " << i + 1 << ": media de " << media << " por mes" << endl;
    }
    return 0;
}
