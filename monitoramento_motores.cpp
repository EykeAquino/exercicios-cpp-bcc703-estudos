#include <iostream>
using namespace std;

int main () {
    int normal = 0, moderado = 0, superaquecimento = 0, critico = 0;
    int quantidade;
    cout << "Digite a quantidade de motores: ";
    cin >> quantidade;
    double temperatura[quantidade];

    for (int i = 0; i < quantidade; i++) {
        cout << "Informe as temperaturas: ";
        cin >> temperatura[i];
    }

    double SOMA = 0;
    double maior = temperatura[0];
    int operador = 0;

    for (int i = 0; i < quantidade; i++) {
        if (temperatura[i] <= 60) {
            normal++;
        } else if (temperatura[i] < 80) {
            moderado++;
        } else if (temperatura[i] < 95) {
            superaquecimento++;
        } else {
            critico++;
        }
        SOMA = temperatura[i] + SOMA;
        if (temperatura[i] > maior) {
            maior = temperatura[i];
        }
        if (temperatura[i] > 60) {
            operador++;
        }
    }

    cout << "--- Relatorio de Monitoramento ---" << endl;
    cout << "Operacao normal: " << normal << endl;
    cout << "Alerta moderado: " << moderado << endl;
    cout << "Superaquecimento: " << superaquecimento << endl;
    cout << "Risco critico: " << critico << endl;
    cout << "Media geral: " << SOMA / quantidade << endl;
    cout << "Maior Temperatura: " << maior << endl;
    cout << "Motores fora da faixa normal: " << operador << endl;
    return 0;
}
