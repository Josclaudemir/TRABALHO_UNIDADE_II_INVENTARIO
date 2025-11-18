#include "Inventario.h"
#include <iostream>
using namespace std;

int main() {
    Inventario loja;
    int opcao;

    while (true) {
        cout << "\n===== SISTEMA DE INVENTARIO =====\n";
        cout << "1. Adicionar produto\n";
        cout << "2. Buscar produto por nome\n";
        cout << "3. Listar produtos por categoria\n";
        cout << "4. Calcular valor total do inventario\n";
        cout << "5. Registrar venda\n";
        cout << "6. Mostrar historico de vendas\n";
        cout << "0. Sair\n";
        cout << "Escolha: ";
        cin >> opcao;
        cin.ignore();

        if (opcao == 0) break;

        if (opcao == 1) {
            string nome, cat;
            double preco;
            int est;

            cout << "Nome: ";
            getline(cin, nome);
            cout << "Categoria: ";
            getline(cin, cat);
            cout << "Preco: ";
            cin >> preco;
            cout << "Estoque: ";
            cin >> est;

            loja.adicionarProduto(Produto(nome, cat, preco, est));
        }

        else if (opcao == 2) {
            string nome;
            cout << "Nome do produto: ";
            getline(cin, nome);

            Produto* p = loja.buscarProduto(nome);
            if (p) {
                cout << "Produto encontrado!\n";
                cout << "Categoria: " << p->categoria << "\nPreco: " << p->preco
                     << "\nEstoque: " << p->estoque << endl;
            } else {
                cout << "Produto nao encontrado.\n";
            }
        }

        else if (opcao == 3) {
            string cat;
            cout << "Categoria: ";
            getline(cin, cat);
            loja.listarPorCategoria(cat);
        }

        else if (opcao == 4) {
            cout << "Valor total do inventario: R$ "
                 << loja.valorTotalInventario() << endl;
        }

        else if (opcao == 5) {
            string nome;
            int qtd;
            cout << "Nome do produto: ";
            getline(cin, nome);
            cout << "Quantidade: ";
            cin >> qtd;
            loja.registrarVenda(nome, qtd);
        }

        else if (opcao == 6) {
            loja.mostrarHistorico();
        }
    }

    cout << "Encerrado.\n";
    return 0;
}
