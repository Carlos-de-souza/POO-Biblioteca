#ifndef ACERVO_H
#define ACERVO_H
#include <iostream>
#include <vector>
#include <vector>
#include "Livro.h"

using namespace std;
class Acervo
{
private:
    vector<Livro> acervo;

public:
    Acervo();
    vector<Livro> getAcervo() const;
    // Métodos para cotrole de acervo
    void adicionaLivro() const;
    void removeLivro() const;
    void listarLivros() const;
};

#endif // ACERVO_H