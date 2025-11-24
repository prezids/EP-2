#include "GerenciadorDeUsuario.h"
#include <stdexcept>

gerenciadorDeUsuario::gerenciadorDeUsuario()
{
    usuarios = new list<Usuario *>();
}
gerenciadorDeUsuario::gerenciadorDeUsuario(list<Usuario *> *usuarios)
{
    this->usuarios = usuarios;
}
gerenciadorDeUsuario::~gerenciadorDeUsuario()
{
    for (Usuario *usuario : *usuarios)
    {
        delete usuario;
    }
    delete usuarios;
}
void gerenciadorDeUsuario::adicionarUsuario(Usuario *u)
{
    for (Usuario *usuarioAtual : *usuarios)
    {
        if (usuarioAtual->getNusp() == u->getNusp())
        {
            throw new logic_error("Mensagem de erro");
        }
    }
    usuarios->push_back(u);
}
list<Usuario *> *gerenciadorDeUsuario::getUsuarios()
{
    return usuarios;
}
Usuario *gerenciadorDeUsuario::getUsuario(int nusp)
{
    for (Usuario *usuarioAtual : *usuarios)
    {
        if (usuarioAtual->getNusp() == nusp)
        {
            return usuarioAtual;
        }
    }
    return nullptr;
}