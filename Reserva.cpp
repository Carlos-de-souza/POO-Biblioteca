#include "Reserva.h"

Reserva::Reserva(int id, Data *data, Usuario *usuario, Livro *livro)
{
    this->id = id;
    this->data = data;
    this->usuario = usuario;
    this->livro = livro;
}

int Reserva::geId() const
{
    return id;
}
Data Reserva::getData() const
{
    return *this->data;
}
Usuario Reserva::getUsuario() const
{
    return *this->usuario;
}
Livro Reserva::getLivro() const
{
    return *this->livro;
}

void Reserva::setId(const int id)
{
    this->id = id;
}
void Reserva::setData(Data *data)
{
    this->data = data;
}
void Reserva::setUsuario(Usuario *usuario)
{
    this->usuario = usuario;
}
void Reserva::setLivro(Livro *livro)
{
    this->livro = livro;
}