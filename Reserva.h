#ifndef RESERVA_H
#define RESERVA_H
#include <iostream>
#include <string>
#include "Usuario.h"
#include "Livro.h"
#include "Data.h"

class Reserva
{
private:
    int id;
    Data *data;
    Usuario *usuario;
    Livro *livro;

public:
    Reserva(int id, Data *data, Usuario *usuario, Livro *livro);
    int geId() const;
    Data getData() const;
    Usuario getUsuario() const;
    Livro getLivro() const;

    void setId(const int id);
    void setData(Data *data);
    void setUsuario(Usuario *usuario);
    void setLivro(Livro *livro);
};

#endif // RESERVA_H