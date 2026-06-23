#ifndef GERENCIADOREMPRESTIMO_H
#define GERENCIADOREMPRESTIMO_H
#include <iostream>
#include <vector>
#include "Emprestimo.h"

using std::vector;
class GerenciadorEmprestimo
{
private:
    static vector<Emprestimo> emprestimo;

public:
    static void criarEmprestimo(Usuario *usuario, ExemplarLivro *exemplar);
    static void listarTodosEmprestimosAtuais();
};

#endif // GERENCIADOREMPRESTIMO_H