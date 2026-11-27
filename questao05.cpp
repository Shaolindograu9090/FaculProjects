
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <utility>

using namespace std;

struct Produto {
    string nome;
    double preco;
};

void exibirProdutos(const vector<Produto>& produtos) {
    cout << fixed << setprecision(2);

    for (const Produto& produto : produtos) {
        cout << "Produto: " << produto.nome
             << " | Preco: R$ " << produto.preco << '\n';
    }
}

void selectionSortProdutos(vector<Produto>& produtos) {
    int tamanho = produtos.size();

    for (int i = 0; i < tamanho - 1; i++) {
        int menorIndice = i;

        for (int j = i + 1; j < tamanho; j++) {
            if (produtos[j].preco < produtos[menorIndice].preco) {
                menorIndice = j;
            }
        }

        if (menorIndice != i) {
            swap(produtos[i], produtos[menorIndice]);
        }
    }
}

int main() {
    vector<Produto> produtos = {
        {"Teclado", 120.00},
        {"Mouse", 65.50},
        {"Monitor", 899.90},
        {"Headset", 180.00},
        {"Webcam", 210.00},
        {"Mousepad", 35.00}
    };

    cout << "===== CADASTRO DE PRODUTOS =====\n";

    cout << "\nProdutos cadastrados:\n";
    exibirProdutos(produtos);

    selectionSortProdutos(produtos);

    cout << "\nProdutos ordenados pelo menor preco:\n";
    exibirProdutos(produtos);

    return 0;
}
