
#include <iostream>
#include <vector>

using namespace std;

void insertionSort(vector<int>& numeros) {
    for (int i = 1; i < static_cast<int>(numeros.size()); i++) {
        int atual = numeros[i];
        int posicao = i - 1;

        while (posicao >= 0 && numeros[posicao] > atual) {
            numeros[posicao + 1] = numeros[posicao];
            posicao--;
        }

        numeros[posicao + 1] = atual;
    }
}

int main() {
    int quantidade;

    cout << "===== INSERTION SORT COM ENTRADA =====\n";

    cout << "Informe a quantidade de elementos: ";
    cin >> quantidade;

    if (quantidade <= 0) {
        cout << "Quantidade invalida!\n";
        return 1;
    }

    vector<int> numeros(quantidade);

    for (int i = 0; i < quantidade; i++) {
        cout << "Digite o elemento " << i + 1 << ": ";
        cin >> numeros[i];
    }

    insertionSort(numeros);

    cout << "\nLista ordenada:\n";

    for (int numero : numeros) {
        cout << numero << " ";
    }

    cout << '\n';

    return 0;
}
