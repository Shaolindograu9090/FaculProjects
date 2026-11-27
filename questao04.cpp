
#include <iostream>
#include <vector>

using namespace std;

void exibirLista(const vector<int>& lista) {
    for (int numero : lista) {
        cout << numero << " ";
    }
    cout << '\n';
}

int selectionSortEtapas(vector<int>& lista) {
    int trocas = 0;
    int tamanho = lista.size();

    for (int i = 0; i < tamanho - 1; i++) {
        int menorIndice = i;

        for (int j = i + 1; j < tamanho; j++) {
            if (lista[j] < lista[menorIndice]) {
                menorIndice = j;
            }
        }

        if (menorIndice != i) {
            swap(lista[i], lista[menorIndice]);

            trocas++;

            cout << "\nTroca " << trocas << ":\n";
            exibirLista(lista);
        }
    }

    return trocas;
}

int main() {
    vector<int> numeros = {
        64, 25, 12, 22, 11, 90, 5
    };

    cout << "===== ETAPAS DO SELECTION SORT =====\n";

    cout << "\nLista inicial:\n";
    exibirLista(numeros);

    int totalTrocas = selectionSortEtapas(numeros);

    cout << "\nLista final:\n";
    exibirLista(numeros);

    cout << "\nTotal de trocas realizadas: "
         << totalTrocas << '\n';

    return 0;
}
