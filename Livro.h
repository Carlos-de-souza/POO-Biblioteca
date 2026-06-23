#ifndef LIVRO_H
#define LIVRO_H
#include <iostream>
#include <string>
#include <vector>
#include "Autor.h"
#include "StatusEmprestimo.h"
#include "ExemplarLivro.h"

using namespace std;
class Livro
{
private:
    int codigo;
    string titulo;
    int edicao;
    float preco;
    int anoPublicacao;
    int quantidadeDeExemplares;
    int nroDiasPermitidoEmprestimo;
    vector<Autor> autores;
    StatusEmprestimo statusLivro;
    int nroPaginas;
    vector<ExemplarLivro> exemplares;

public:
    Livro(int codigo, string titulo, int edicao,
          float preco, int anoPublicacao, int quantidadeDeExemplares, int nroDiasPermitidoEmprestimo,
          vector<Autor> &autores, StatusEmprestimo &statusLivro, int nroPaginas,
          vector<ExemplarLivro> &exemplares);
    int getEdicao() const;
    float getPreco() const;
    int getAnoPublicacao() const;
    int getQuantidadeDeExemplares() const;
    int getNroDiasPermitidoEmprestimo() const;
    vector<Autor> getAutores() const;
    StatusEmprestimo getStatusLivro() const;
    int getNroPaginas() const;
    vector<ExemplarLivro> getExemplares() const;
};

#endif // LIVRO_H