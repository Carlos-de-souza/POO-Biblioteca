#ifndef USUARIO_H
#define USUARIO_H
#include <iostream>
#include <string>
#include "StatusUsuario.h"

using namespace std;
class Usuario
{
protected:
    int id;
    string nome;
    StatusUsuario status;

public:
    Usuario(int id, string nome, StatusUsuario &status);
    virtual ~Usuario() = default;
    int getId() const;
    string getNome() const;
    StatusUsuario getStatus() const;
    void setId(const int id);
    void setNome(const string nome);
    void setStatus(StatusUsuario &status);
    void dadosUsuario()const;
};

#endif // USUARIO_H