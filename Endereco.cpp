#include "Endereco.h"

Endereco::Endereco(string rua, int numero, string bairro, string cidade, string estado, string cep)
{
    this->rua = rua;
    this->numero = numero;
    this->bairro = bairro;
    this->cidade = cidade;
    this->estado = estado;
    this->cep = cep;
}
// gets
string Endereco::getRua() const
{
    return rua;
}
int Endereco::getNumero() const
{
    return numero;
}
string Endereco::getBairro() const
{
    return bairro;
}
string Endereco::getCidade() const
{
    return cidade;
}
string Endereco::getEstado() const
{
    return estado;
}
string Endereco::getCep() const
{
    return cep;
}
// sets
void Endereco::setRua(const string rua)
{
    this->rua = rua;
}
void Endereco::setNumero(const int numero)
{
    this->numero = numero;
}
void Endereco::setBairro(const string bairro)
{
    this->bairro = bairro;
}
void Endereco::setCidade(const string cidade)
{
    this->cidade = cidade;
}
void Endereco::setEstado(const string estado)
{
    this->estado = estado;
}
void Endereco::setCep(const string cep)
{
    this->cep = cep;
}

void Endereco::exibirEndereco() const
{
    cout << "Rua " << rua << ", N° " << numero << " - " << bairro << endl;
    cout << "CEP: " << cep << endl;
    cout << cidade << " - " << estado << endl;
}