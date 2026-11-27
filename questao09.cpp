
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

using namespace std;

struct Aluno {
    string nome;
    double nota;
};

void insertionSortAlunos(vector<Aluno>& alunos) {
    for (int i = 1; i < static_cast<int>(alunos.size()); i++) {
        Aluno chave = alunos[i];
        int j = i - 1;

        while (j >= 0 && alunos[j].nota < chave.nota) {
            alunos[j + 1] = alunos[j];
            j--;
        }

        alunos[j + 1] = chave;
    }
}

void exibirRanking(const vector<Aluno>& alunos) {
    cout << fixed << setprecision(2);

    cout << "\n========== RANKING DE ALUNOS ==========\n";

    for (int i = 0; i < static_cast<int>(alunos.size()); i++) {
        cout << i + 1 << "o lugar: "
             << alunos[i].nome
             << " | Nota: " << alunos[i].nota << '\n';
    }

    cout << "=======================================\n";
}

int main() {
    vector<Aluno> alunos = {
        {"Carlos", 8.5},
        {"Mariana", 9.7},
        {"Joao", 7.8},
        {"Fernanda", 9.2},
        {"Pedro", 6.5},
        {"Amanda", 10.0},
        {"Lucas", 8.9},
        {"Beatriz", 9.5}
    };

    cout << "===== SISTEMA DE RANKING =====\n";

    cout << "\nAlunos cadastrados: " << alunos.size() << '\n';

    insertionSortAlunos(alunos);

    exibirRanking(alunos);

    return 0;
}
