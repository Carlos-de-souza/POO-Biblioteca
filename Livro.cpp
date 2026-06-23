#include "Livro.h"

Livro::Livro(int codigo, string titulo, int edicao,
             float preco, int anoPublicacao, int quantidadeDeExemplares, int nroDiasPermitidoEmprestimo,
             vector<Autor> &autores, StatusEmprestimo &statusLivro, int nroPaginas,
             vector<ExemplarLivro> &exemplares)
{
    this->codigo = codigo;
    this->titulo = titulo;
    this->edicao = edicao;
    this->preco = preco;
    this->anoPublicacao = anoPublicacao;
    this->quantidadeDeExemplares = quantidadeDeExemplares;
    this->nroDiasPermitidoEmprestimo = nroDiasPermitidoEmprestimo;
    this->autores = autores;
    this->statusLivro = statusLivro;
    this->nroPaginas = nroPaginas;
    this->exemplares = exemplares;
}

int Livro::getEdicao() const
{
    return edicao;
}
float Livro::getPreco() const
{
    return preco;
}
int Livro::getAnoPublicacao() const
{
    return anoPublicacao;
}
int Livro::getQuantidadeDeExemplares() const
{
    return quantidadeDeExemplares;
}
int Livro::getNroDiasPermitidoEmprestimo() const
{
    return nroDiasPermitidoEmprestimo;
}

vector<Autor> Livro::getAutores() const
{
    return this->autores;
}

StatusEmprestimo Livro::getStatusLivro() const
{
    
}

int Livro::getNroPaginas() const
{
    return nroPaginas;
}

vector<ExemplarLivro> Livro::getExemplares() const
{
    return this->exemplares;
}