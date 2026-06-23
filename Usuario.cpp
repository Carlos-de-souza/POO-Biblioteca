#include "Usuario.h"

Usuario::Usuario(int id, string nome, StatusUsuario &status)
{
    this->id = id;
    this->nome = nome;
    this->status = status;
}

Usuario::~Usuario()
{
}

int Usuario::getId() const
{
    return id;
}

string Usuario::getNome() const
{
    return nome;
}

StatusUsuario Usuario::getStatus() const
{
    return status;
}

void Usuario::setId(const int id)
{
    this->id = id;
}

void Usuario::setNome(const string nome)
{
    this->nome = nome;
}

void Usuario::setStatus(StatusUsuario &status)
{
    this->status = status;
}

void Usuario::dadosUsuario() const
{
    cout << "ID: " << id << endl;
    cout << "Nome do Usuário: " << nome << endl;
}