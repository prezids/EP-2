#include "Professor.h"
#include <iostream>


Professor::Professor(int nusp, string nome, string unidade)
    : Usuario(nusp, nome), unidade(unidade)
{
}

Professor::~Professor() { }

string Professor::getUnidade()
{
    return unidade;
}

void Professor::imprimir()
{
    cout << "Professor: " << getNome() << ", Unidade: " << unidade << endl << endl;
}