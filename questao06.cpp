
#include <iostream>
#include <vector>

using namespace std;

void exibirLista(const vector<int>& lista) {
    for (int numero : lista) {
        cout << numero << " ";
    }
    cout << '\n';
}

void insertionSort(vector<int>& lista) {
    for (int i = 1; i < static_cast<int>(lista.size()); i++) {
        int chave = lista[i];
        int j = i - 1;

        while (j >= 0 && lista[j] > chave) {
            lista[j + 1] = lista[j];
            j--;
        }

        lista[j + 1] = chave;
    }
}

int main() {
    vector<int> numeros = {
        45, 12, 89, 3, 27, 64, 8, 91, 16, 50
    };

    cout << "===== INSERTION SORT =====\n";

    cout << "\nLista original:\n";
    exibirLista(numeros);

    insertionSort(numeros);

    cout << "\nLista ordenada em ordem crescente:\n";
    exibirLista(numeros);

    return 0;
}
