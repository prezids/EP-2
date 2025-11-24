#ifndef GERENCIADORDEUSUARIO_H
#define GERENCIADORDEUSUARIO_H
#include "Usuario.h"
#include <list>

class gerenciadorDeUsuario
{
protected:
    list<Usuario *> *usuarios;

public:
    gerenciadorDeUsuario();
    gerenciadorDeUsuario(list<Usuario *> *usuarios);
    virtual ~gerenciadorDeUsuario();
    void adicionarUsuario(Usuario *u);
    list<Usuario *> *getUsuarios();
    Usuario *getUsuario(int nusp);
};

#endif