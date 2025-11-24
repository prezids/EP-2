#include "Usuario.h"

Usuario::Usuario(int nusp, string nome)
{
    this->nusp = nusp;
    this->nome = nome;
}
Usuario::~Usuario(){}

int Usuario::getNusp() 
{
    return nusp;
}
string Usuario::getNome() 
{
    return nome;
}
