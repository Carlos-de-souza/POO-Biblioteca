#ifndef ALUNO_H
#define ALUNO_H
#include "Usuario.h"

class Aluno : public Usuario
{
private:
    int RA;
    float nota;

public:
    Aluno(int id, string nome, StatusUsuario &status, int RA, float nota);
    ~Aluno();
    // gets
    int getRA() const;
    float getNota() const;
    // sets
    void setRA(const int RA);
    void setNota(const float nota);
};

#endif // ALUNO_H