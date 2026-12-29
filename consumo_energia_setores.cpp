#include <iostream>
using namespace std;

int main () {
    int setores, dias;
    cout << "Informe a quantidade de setores: ";
    cin >> setores;
    cout << "Informe a quantidade de dias: ";
    cin >> dias;
    double maquinas[setores][dias];

    double maiorMedia = 0.0;
    int setorMaior = 0;

    for (int i = 0; i < setores; i++){
        for (int k = 0; k < dias; k++){
            cout << "Digite os consumos dos setores (em kWh): ";
            cin >> maquinas[i][k];
        }
    }

    cout << "\nAnalise de consumo de " << setores << " setores em " << dias << " dias" << endl;
    for (int i = 0; i < setores; ++i) {
        double soma = 0.0;
        for (int k = 0; k < dias; ++k) {
            soma += maquinas[i][k];
        }
        double media = soma / dias;
        cout << "Setor " << i + 1 << " media de " << media << " kWh por dia" << endl;
        if (i == 0 || media > maiorMedia) {
            maiorMedia = media;
            setorMaior = i + 1;
        }
    }
    cout << "\nSetor com maior consumo medio: Setor " << setorMaior << " (" << maiorMedia << " kWh)" << endl;

    cout << "Consumo total por dia: " << endl;
    for (int k = 0; k < dias; k++) {
        double somadia = 0.0;
        for (int i = 0; i < setores; i++){
            somadia += maquinas[i][k];
        }
        cout << "Dia " << k + 1 << ": " << somadia << " kWh" << endl;
    }
    return 0;
}
