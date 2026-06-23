#include "ItemEmprestimo.h"

ItemEmprestimo::ItemEmprestimo(int codigoDoExemplar)
{
    this->codigoDoExemplar = codigoDoExemplar;
}

int ItemEmprestimo::getCodigoDoExemplar() const
{
    return codigoDoExemplar;
}

void ItemEmprestimo::setCodigoDoExemplar(const int codigoDoExemplar)
{
    this->codigoDoExemplar = codigoDoExemplar;
}