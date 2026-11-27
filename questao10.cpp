
#include <iostream>
#include <vector>
#include <limits>
#include <utility>

using namespace std;

void exibirLista(const vector<int>& lista) {
    if (lista.empty()) {
        cout << "A lista esta vazia!\n";
        return;
    }

    cout << "\nElementos da lista:\n";

    for (int i = 0; i < static_cast<int>(lista.size()); i++) {
        cout << "[" << i + 1 << "] " << lista[i] << '\n';
    }
}

void inserirElementos(vector<int>& lista) {
    int quantidade;

    cout << "\nQuantos elementos deseja inserir? ";
    cin >> quantidade;

    if (quantidade <= 0) {
        cout << "Quantidade invalida!\n";
        return;
    }

    for (int i = 0; i < quantidade; i++) {
        int valor;

        cout << "Digite o valor " << i + 1 << ": ";
        cin >> valor;

        lista.push_back(valor);
    }

    cout << "\nElementos inseridos com sucesso!\n";
}

void selectionSort(vector<int>& lista) {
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
        }
    }
}

void insertionSort(vector<int>& lista) {
    int tamanho = lista.size();

    for (int i = 1; i < tamanho; i++) {
        int chave = lista[i];
        int j = i - 1;

        while (j >= 0 && lista[j] > chave) {
            lista[j + 1] = lista[j];
            j--;
        }

        lista[j + 1] = chave;
    }
}

void limparLista(vector<int>& lista) {
    lista.clear();

    cout << "\nLista limpa com sucesso!\n";
}

void exibirMenu() {
    cout << "\n========== MENU PRINCIPAL ==========\n";
    cout << "1 - Inserir elementos\n";
    cout << "2 - Listar elementos\n";
    cout << "3 - Ordenar com Selection Sort\n";
    cout << "4 - Ordenar com Insertion Sort\n";
    cout << "5 - Limpar lista\n";
    cout << "0 - Sair\n";
    cout << "====================================\n";
    cout << "Escolha uma opcao: ";
}

int main() {
    vector<int> lista;
    int opcao;

    do {
        exibirMenu();
        cin >> opcao;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(
                numeric_limits<streamsize>::max(), '\n'
            );

            cout << "\nEntrada invalida! Digite uma opcao numerica.\n";
            continue;
        }

        switch (opcao) {

            case 1:
                inserirElementos(lista);
                break;

            case 2:
                exibirLista(lista);
                break;

            case 3:
                if (lista.empty()) {
                    cout << "\nNao existem elementos para ordenar!\n";
                } else {
                    selectionSort(lista);

                    cout << "\nLista ordenada com Selection Sort:\n";
                    exibirLista(lista);
                }
                break;

            case 4:
                if (lista.empty()) {
                    cout << "\nNao existem elementos para ordenar!\n";
                } else {
                    insertionSort(lista);

                    cout << "\nLista ordenada com Insertion Sort:\n";
                    exibirLista(lista);
                }
                break;

            case 5:
                limparLista(lista);
                break;

            case 0:
                cout << "\nEncerrando o programa...\n";
                break;

            default:
                cout << "\nOpcao inexistente! Tente novamente.\n";
        }

    } while (opcao != 0);

    return 0;
}
