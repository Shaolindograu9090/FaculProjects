
#include <iostream>
#include <vector>

using namespace std;

void selectionSort(vector<int>& lista) {
    for (int i = 0; i < static_cast<int>(lista.size()) - 1; i++) {
        int indiceMenor = i;

        for (int j = i + 1; j < static_cast<int>(lista.size()); j++) {
            if (lista[j] < lista[indiceMenor]) {
                indiceMenor = j;
            }
        }

        if (indiceMenor != i) {
            swap(lista[i], lista[indiceMenor]);
        }
    }
}

int main() {
    int quantidade;

    cout << "===== SELECTION SORT COM ENTRADA =====\n";

    cout << "Quantos numeros deseja inserir? ";
    cin >> quantidade;

    if (quantidade <= 0) {
        cout << "Quantidade invalida!\n";
        return 1;
    }

    vector<int> numeros(quantidade);

    for (int i = 0; i < quantidade; i++) {
        cout << "Digite o numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    selectionSort(numeros);

    cout << "\nResultado da ordenacao:\n";

    for (int numero : numeros) {
        cout << numero << " ";
    }

    cout << '\n';

    return 0;
}
