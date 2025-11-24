#include "Aluno.h"

Aluno::Aluno(int nusp, string nome) : Usuario(nusp, nome) {}
Aluno::~Aluno() {}

int Aluno::getNusp() 
{
    return Usuario::getNusp();
}
string Aluno::getNome() 
{
    return Usuario::getNome();
}

void Aluno::adicionarBolsa(Bolsa* bolsa)
{
    bolsas.push_back(bolsa);
}

vector<Bolsa*>* Aluno::getBolsas()
{
    return &bolsas;
}