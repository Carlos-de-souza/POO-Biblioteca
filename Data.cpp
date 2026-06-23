#include "Data.h"

Data::Data(int dia, int mes, int ano)
{
    this->dia = dia;
    this->mes = mes;
    this->ano = ano;
}

int Data::getDia() const
{
    return dia;
}

int Data::getMes() const
{
    return mes;
}

int Data::getAno() const
{
    return ano;
}

void Data::setDia(const int dia)
{
    this->dia = dia;
}

void Data::setMes(const int mes)
{
    this->mes = mes;
}

void Data::setAno(const int ano)
{
    this->ano = ano;
}

void Data::exibirData() const
{
    cout << dia << "/" << mes << "/" << ano << endl;
}
