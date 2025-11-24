#ifndef USUARIO_H
#define USUARIO_H
#include <string>
using namespace std;

class Usuario
{

protected:
    int nusp;
    string nome;

public:
    Usuario(int nusp, string nome);
    virtual ~Usuario();
    int getNusp() ;
    string getNome() ;
    virtual void imprimir();
};

#endif