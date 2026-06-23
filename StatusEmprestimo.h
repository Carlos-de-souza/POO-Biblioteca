#ifndef STATUSEMPRESTIMO_H
#define STATUSEMPRESTIMO_H
#include <string>

using std::string;
enum class StatusEmprestimo
{
    DISPONIVEL,
    EMPRESTADO,
};
string statusToString(StatusEmprestimo s);

#endif // STATUSEMPRESTIMO_H