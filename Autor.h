#ifndef AUTOR_H
#define AUTOR_H
#include <iostream>
#include <string>

using namespace std;
class Autor
{
private:
    int codigo;
    string nomeAutor;

public:
    Autor(int codigo, string nomeAutor);
    // gets
    int getCodigo() const;
    string getNomeAutor() const;
    // sets
    void setCodigo(const int codigo);
    void setNomeAutor(const string nomeAutor);
    void dadosAutor() const;
};

#endif // AUTOR_H