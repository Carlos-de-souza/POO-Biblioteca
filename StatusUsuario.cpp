#include "StatusUsuario.h"

string statusToString(StatusUsuario s)
{
    switch (s)
    {
    case StatusUsuario::HABILITADO:
        return "Habilitado";
    case StatusUsuario::EM_DEBITO:
        return "Em Débito";

    default:
        return "Inválido";
    }
}
