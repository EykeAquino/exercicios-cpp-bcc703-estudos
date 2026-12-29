#include <iostream>
using namespace std;

int main (){
    int cidades, dias;
    cout << "Informe a quantidade de cidades: ";
    cin >> cidades;
    cout << "Informe a quantidade de dias: ";
    cin >> dias;
    double matriz[cidades][dias];

    for (int i = 0; i < cidades; i++){
        for (int k = 0; k < dias; k++) {
            cout << "Digite as temperaturas registradas: ";
            cin >> matriz[i][k];
        }
    }

    cout << "Monitoramento de " << cidades << " cidades durante " << dias << " dias:" << endl;
    for (int i = 0; i < dias; i++){
        double soma = 0;
        for (int k = 0; k < cidades; k++) {
            soma += matriz[k][i];
        }
        double media = soma / cidades;
        cout << "Dia " << i + 1 << " media de: " << media << endl;
    }
    return 0;
}
