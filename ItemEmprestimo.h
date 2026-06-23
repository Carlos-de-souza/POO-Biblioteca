#ifndef ITEMEMPRESTIMO_H
#define ITEMEMPRESTIMO_H
#include "ExemplarLivro.h"

using std::cout;
using std::endl;
class ItemEmprestimo
{
private:
    int codigoDoExemplar;
    int dataParaDevolucao;
    int dataQueFoiDevolvido;

public:
    ItemEmprestimo(int codigoDoExemplar);
    int getCodigoDoExemplar() const;
    void setCodigoDoExemplar(const int codigoDoExemplar);
};

#endif // ITEMEMPRESTIMO_H