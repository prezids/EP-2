#ifndef PERSISTENCIADEUSUARIO_H
#define PERSISTENCIADEUSUARIO_H
#include "Usuario.h"
#include <list>
class persistenciaDeUsuario {

public:
    persistenciaDeUsuario();
    virtual ~persistenciaDeUsuario();
    list<Usuario *> *carregar(string arquivoProfessor, string arquivoAluno);
    void salvar(string arquivoProfessor, string arquivoAluno, list<Usuario *> *usuarios);

};
#endif