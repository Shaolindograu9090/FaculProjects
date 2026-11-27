
#include <iostream>
#include <vector>

using namespace std;

void exibirLista(const vector<int>& numeros) {
    for (int numero : numeros) {
        cout << numero << " ";
    }
    cout << '\n';
}

void selectionSort(vector<int>& numeros) {
    int tamanho = numeros.size();

    for (int i = 0; i < tamanho - 1; i++) {
        int menorIndice = i;

        for (int j = i + 1; j < tamanho; j++) {
            if (numeros[j] < numeros[menorIndice]) {
                menorIndice = j;
            }
        }

        if (menorIndice != i) {
            swap(numeros[i], numeros[menorIndice]);
        }
    }
}

int main() {
    vector<int> numeros = {
        45, 12, 89, 3, 27, 64, 8, 91, 16, 50
    };

    cout << "===== SELECTION SORT =====\n";

    cout << "\nLista original:\n";
    exibirLista(numeros);

    selectionSort(numeros);

    cout << "\nLista ordenada em ordem crescente:\n";
    exibirLista(numeros);

    return 0;
}
