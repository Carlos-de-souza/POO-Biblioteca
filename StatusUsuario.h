#ifndef STATUSUSUARIO_H
#define STATUSUSUARIO_H
#include <string>

using std::string;
enum class StatusUsuario {

    HABILITADO,
    EM_DEBITO,
};

string statusToString(StatusUsuario s);

#endif // STATUSUSUARIO_H