#include <iostream>
#include <string>
using namespace std;

struct funcionario {
    int matricula;
    string nome;
    string departamento;
    double salario;
    int cargaHoraria;
};

int main () {
    int qfun;
    cout << "Digite a quantidade de funcionarios: ";
    cin >> qfun;
    funcionario lista[qfun];

    for (int i = 0; i < qfun; i++) {
        cout << "-- Cadastro do funcionario " << i + 1 << " --" << endl;
        cout << "Matricula: ";
        cin >> lista[i].matricula;
        cout << "Nome: ";
        getline(cin >> ws, lista[i].nome);
        cout << "Departamento: ";
        getline(cin >> ws, lista[i].departamento);
        cout << "Salario: ";
        cin >> lista[i].salario;
        cout << "Carga Horaria: ";
        cin >> lista[i].cargaHoraria;
    }

    double aumento;
    string departamento;
    cout << "Informe o departamento para aplicar o reajuste: ";
    getline(cin >> ws, departamento);
    cout << "Informe o percentual de aumento (%): ";
    cin >> aumento;

    for (int i = 0; i < qfun; i++) {
        if (lista[i].departamento == departamento) {
            lista[i].salario += lista[i].salario * (aumento / 100.0);
        }
    }

    cout << "\n=== RELATORIO ATUALIZADO DE FUNCIONARIOS ===" << endl;
    for (int i = 0; i < qfun; i++) {
        cout << "Matricula: " << lista[i].matricula
             << " | Nome: " << lista[i].nome
             << " | Departamento: " << lista[i].departamento
             << " | Salario: " << lista[i].salario
             << " | Carga horaria: " << lista[i].cargaHoraria << endl;
    }
    return 0;
}
