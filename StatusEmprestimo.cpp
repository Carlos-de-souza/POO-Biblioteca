#include "StatusEmprestimo.h"
string statusToString(StatusEmprestimo s)
{
    switch (s)
    {
    case StatusEmprestimo::DISPONIVEL:
        return "Disponível";
    case StatusEmprestimo::EMPRESTADO:
        return "Emprestado";

    default:
        return "Inválido";
    }
}
