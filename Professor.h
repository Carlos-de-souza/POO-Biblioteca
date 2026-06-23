#ifndef PROFESSOR_H
#define PROFESSOR_H
#include "Usuario.h"

class Professor : public Usuario
{
private:
    string disciplina;
    float salario;

public:
    Professor(int id, string nome, StatusUsuario &status, string disciplina, float salario);
    ~Professor();
    // gets
    string getDisciplina() const;
    float getSalario() const;
    // sets
    void setDisciplina(const string disciplina);
    void setSalario(const float salario);
};

#endif // PROFESSOR_H