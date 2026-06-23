#include "Professor.h"

Professor::Professor(int id, string nome, StatusUsuario &status, string disciplina, float salario) : Usuario(id, nome, status)
{
    this->disciplina = disciplina;
    this->salario = salario;
}

Professor::~Professor()
{
}
// gets
string Professor::getDisciplina() const
{
    return disciplina;
}

float Professor::getSalario() const
{
    return salario;
}
// sets
void Professor::setDisciplina(const string disciplina)
{
    this->disciplina = disciplina;
}

void Professor::setSalario(const float salario)
{
    this->salario = salario;
}