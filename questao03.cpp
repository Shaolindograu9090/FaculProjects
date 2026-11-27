
#include <iostream>
#include <vector>

using namespace std;

void exibir(const vector<int>& lista) {
    for (int valor : lista) {
        cout << valor << " ";
    }
    cout << '\n';
}

void selectionSortDecrescente(vector<int>& lista) {
    for (int i = 0; i < static_cast<int>(lista.size()) - 1; i++) {
        int maiorIndice = i;

        for (int j = i + 1; j < static_cast<int>(lista.size()); j++) {
            if (lista[j] > lista[maiorIndice]) {
                maiorIndice = j;
            }
        }

        if (maiorIndice != i) {
            swap(lista[i], lista[maiorIndice]);
        }
    }
}

int main() {
    int quantidade;

    cout << "===== ORDENACAO DECRESCENTE =====\n";
    cout << "Quantidade de numeros: ";
    cin >> quantidade;

    if (quantidade <= 0) {
        cout << "Quantidade invalida!\n";
        return 1;
    }

    vector<int> numeros(quantidade);

    for (int i = 0; i < quantidade; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    cout << "\nLista original:\n";
    exibir(numeros);

    selectionSortDecrescente(numeros);

    cout << "\nLista ordenada do maior para o menor:\n";
    exibir(numeros);

    return 0;
}
