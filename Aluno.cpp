#include "Aluno.h"

Aluno::Aluno(int id, string nome, StatusUsuario &status, int RA, float nota) : Usuario(id, nome, status)
{
    this->RA = RA;
    this->nota = nota;
}

Aluno::~Aluno()
{
}
// gets
int Aluno::getRA() const
{
    return RA;
}

float Aluno::getNota() const
{
    return nota;
}
// sets
void Aluno::setRA(const int RA)
{
    this->RA = RA;
}

void Aluno::setNota(const float nota)
{
    this->nota = nota;
}