#include <iostream>
using namespace std;

int main () {
    int jogadores, partidas;
    cout << "Digite a quantidade de jogadores: ";
    cin >> jogadores;
    cout << "Digite a quantidade de partidas: ";
    cin >> partidas;
    double matriz[jogadores][partidas];

    for (int i = 0; i < jogadores; i++) {
        for (int k = 0; k < partidas; k++) {
            cout << "Digite a pontuacao do jogador [" << i + 1 << "] [" << k + 1 << "]: ";
            cin >> matriz[i][k];
        }
    }

    for (int i = 0; i < jogadores; i++) {
        double SOMA = 0;
        for (int k = 0; k < partidas; k++) {
            SOMA = SOMA + matriz[i][k];
        }
        cout << "Jogador " << i + 1 << ": media de " << SOMA / partidas << " pontos por partida." << endl;
    }
    return 0;
}
