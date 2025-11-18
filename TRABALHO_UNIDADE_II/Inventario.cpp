#include "Inventario.h"
#include <iostream>
using namespace std;

void Inventario::adicionarProduto(const Produto& p) {
    produtos.push_back(p);
    categorias.insert(p.categoria);
    contagemPorCategoria[p.categoria]++;
    valorPorCategoria[p.categoria] += p.preco * p.estoque;
}

Produto* Inventario::buscarProduto(const string& nome) {
    for (auto& p : produtos) {
        if (p.nome == nome)
            return &p;
    }
    return nullptr;
}

void Inventario::listarPorCategoria(const string& cat) {
    cout << "\nProdutos da categoria \"" << cat << "\":\n";
    for (const auto& p : produtos) {
        if (p.categoria == cat) {
            cout << "- " << p.nome << " | Preco: " << p.preco
                 << " | Estoque: " << p.estoque << endl;
        }
    }
}

double Inventario::valorTotalInventario() {
    double total = 0.0;
    for (const auto& p : produtos) {
        total += p.preco * p.estoque;
    }
    return total;
}

void Inventario::registrarVenda(const string& nome, int quantidade) {
    Produto* p = buscarProduto(nome);
    if (!p) {
        cout << "Produto nao encontrado!\n";
        return;
    }
    if (p->estoque < quantidade) {
        cout << "Estoque insuficiente!\n";
        return;
    }

    p->estoque -= quantidade;
    historicoVendas.push_back("Venda: " + nome + " (Qtd: " + to_string(quantidade) + ")");
    valorPorCategoria[p->categoria] -= quantidade * p->preco;

    cout << "Venda registrada!\n";
}

void Inventario::mostrarHistorico() {
    cout << "\nHistorico de Vendas:\n";
    for (const auto& h : historicoVendas) {
        cout << "- " << h << endl;
    }
}
