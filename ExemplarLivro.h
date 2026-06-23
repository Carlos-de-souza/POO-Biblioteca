#ifndef EXEMPLARLIVRO_H
#define EXEMPLARLIVRO_H
#include <iostream>
#include "StatusEmprestimo.h"

using std::cout;
using std::endl;
class ExemplarLivro
{
private:
    int nroExemplar;
    StatusEmprestimo status;

public:
    ExemplarLivro(int nroExemplar, StatusEmprestimo &status);
    int getNroExemplar() const;
    StatusEmprestimo getStatus() const;
    void setNroExemplar(const int nroExemplar);
    void setStatus(const StatusEmprestimo &status);
};

#endif // EXEMPLARLIVRO_H