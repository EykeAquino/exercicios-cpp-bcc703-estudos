#include <iostream>
using namespace std;

int main () {
    int veiculos, limite = 0, leve = 0, media = 0, grave = 0;
    cout << "Informe a quantidade de veiculos: ";
    cin >> veiculos;
    int vetor[veiculos];

    for (int i = 0; i < veiculos; i++) {
        cout << "Informe as velocidades registradas: ";
        cin >> vetor[i];
    }

    for (int i = 0; i < veiculos; i++) {
        if (vetor[i] <= 80) {
            limite++;
        } else if (vetor[i] < 100) {
            leve++;
        } else if (vetor[i] < 120) {
            media++;
        } else {
            grave++;
        }
    }

    cout << "Quantidades por categoria: " << endl;
    cout << "Dentro do limite: " << limite << endl;
    cout << "Infracao leve: " << leve << endl;
    cout << "Infracao media: " << media << endl;
    cout << "Infracao gravissima: " << grave << endl;
    return 0;
}
