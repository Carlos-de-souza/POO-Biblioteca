#include "ExemplarLivro.h"

ExemplarLivro::ExemplarLivro(int nroExemplar, StatusEmprestimo &status)
{
    this->nroExemplar = nroExemplar;
    this->status = status;
}

int ExemplarLivro::getNroExemplar() const
{
    return nroExemplar;
}

StatusEmprestimo ExemplarLivro::getStatus() const
{
}

void ExemplarLivro::setNroExemplar(const int nroExemplar)
{
    this->nroExemplar = nroExemplar;
}

void ExemplarLivro::setStatus(const StatusEmprestimo &status)
{
    this->status = status;
}
