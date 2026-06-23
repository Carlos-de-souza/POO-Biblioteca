#include "Emprestimo.h"

Emprestimo::Emprestimo(int codigo, Usuario *usuario)
{
    this->codigo = codigo;
    this->usuario = usuario;
}
// gets
int Emprestimo::getCodigo() const
{
    return codigo;
}

Usuario *Emprestimo::getUsuario() const
{
    return usuario;
}

vector<ItemEmprestimo> Emprestimo::getItens() const
{
}
// sets
void Emprestimo::setCodigo(const int codigo)
{
    this->codigo = codigo;
}
void Emprestimo::setUsuario(Usuario *usuario)
{
    this->usuario = usuario;
}
// Metodos
void Emprestimo::adicionarItem(ExemplarLivro &exemplar) const
{
}
void Emprestimo::mostrarDetalhes() const
{
}