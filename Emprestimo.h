#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H

#include <iostream>
#include <vector>
#include "Usuario.h"
#include "ItemEmprestimo.h"
#include "ExemplarLivro.h"

using namespace std;
class Emprestimo
{
private:
    int codigo;
    Usuario *usuario;
    vector<ItemEmprestimo> itens;

public:
    Emprestimo(int codigo, Usuario *usuario);
    // gets
    int getCodigo() const;
    Usuario *getUsuario() const;
    vector<ItemEmprestimo> getItens() const;
    // sets
    void setCodigo(const int codigo);
    void setUsuario(Usuario *usuario);
    // Metodos
    void adicionarItem(ExemplarLivro &exemplar) const;
    void mostrarDetalhes() const;
};

#endif // EMPRESTIMO_H