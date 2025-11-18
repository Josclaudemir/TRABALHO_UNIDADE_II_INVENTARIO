#ifndef INVENTARIO_H
#define INVENTARIO_H

#include "Produto.h"
#include <vector>
#include <list>
#include <set>
#include <map>
#include <string>
using namespace std;

class Inventario {
private:
    vector<Produto> produtos;
    set<string> categorias;
    map<string, int> contagemPorCategoria;
    map<string, double> valorPorCategoria;
    list<string> historicoVendas;

public:
    void adicionarProduto(const Produto& p);
    Produto* buscarProduto(const string& nome);
    void listarPorCategoria(const string& cat);
    double valorTotalInventario();
    void registrarVenda(const string& nome, int quantidade);
    void mostrarHistorico();
};

#endif
