#ifndef PROFESSOR_H
#define PROFESSOR_H
#include "Usuario.h"
#include <string>
using namespace std;

class Professor : public Usuario
{
protected:
string unidade;
public:
    Professor(int nusp, string nome, string unidade);
    virtual ~Professor();
    string getUnidade();
    virtual void imprimir();
};

#endif