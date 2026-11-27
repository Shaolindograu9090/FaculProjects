
#include <iostream>
#include <vector>

using namespace std;

void exibirLista(const vector<int>& lista) {
    for (int numero : lista) {
        cout << numero << " ";
    }
    cout << '\n';
}

void insertionSortDecrescente(vector<int>& lista) {
    for (int i = 1; i < static_cast<int>(lista.size()); i++) {
        int chave = lista[i];
        int j = i - 1;

        while (j >= 0 && lista[j] < chave) {
            lista[j + 1] = lista[j];
            j--;
        }

        lista[j + 1] = chave;
    }
}

int main() {
    vector<int> numeros = {
        15, 78, 32, 91, 4, 65, 28, 100, 43, 9
    };

    cout << "===== INSERTION SORT DECRESCENTE =====\n";

    cout << "\nLista original:\n";
    exibirLista(numeros);

    insertionSortDecrescente(numeros);

    cout << "\nLista ordenada do maior para o menor:\n";
    exibirLista(numeros);

    return 0;
}
