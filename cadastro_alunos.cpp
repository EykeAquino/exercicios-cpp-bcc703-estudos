#include <iostream>
#include <string>
using namespace std;

struct aluno {
    string nome;
    int matricula;
    double nota1, nota2;
};

int main() {
    int n;
    cout << "Digite a quantidade de alunos: ";
    cin >> n;
    aluno lista[n];

    for (int i = 0; i < n; i++){
        cout << "-- Cadastro do aluno " << i + 1 << " --" << endl;
        cout << "Nome do aluno: ";
        getline(cin >> ws, lista[i].nome);
        cout << "Matricula: ";
        cin >> lista[i].matricula;
        cout << "Nota 1: ";
        cin >> lista[i].nota1;
        cout << "Nota 2: ";
        cin >> lista[i].nota2;
    }

    cout << "\n=== RELATORIO DE ALUNOS ===" << endl;
    for (int i = 0; i < n; i++) {
        double media = (lista[i].nota1 + lista[i].nota2) / 2.0;
        cout << "Matricula: " << lista[i].matricula
             << " | Nome: " << lista[i].nome
             << " | Media: " << media << endl;
    }
    return 0;
}
