#include "Autor.h"

Autor::Autor(int codigo, string nomeAutor)
{
    this->codigo = codigo;
    this->nomeAutor = nomeAutor;
}
// gets
int Autor::getCodigo() const
{
    return codigo;
}

string Autor::getNomeAutor() const
{
    return nomeAutor;
}
// sets
void Autor::setCodigo(const int codigo)
{
    this->codigo = codigo;
}

void Autor::setNomeAutor(const string nomeAutor)
{
    this->nomeAutor = nomeAutor;
}

void Autor::dadosAutor() const
{
    cout << "Código do Autor: " << codigo << endl;
    cout << "Nome do Autor: " << nomeAutor << endl;
}