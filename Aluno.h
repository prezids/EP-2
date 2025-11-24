#ifndef ALUNO_H
#define ALUNO_H
#include "Usuario.h"
using namespace std;
#include "Bolsa.h"
#include <vector>

class Aluno : public Usuario
{
protected:
    vector<Bolsa*> bolsas;
public:
    Aluno(int nusp, string nome);
    virtual ~Aluno();
    void adicionarBolsa(Bolsa* bolsa);
    vector<Bolsa*>* getBolsas();
    double getValor(Data* data);
    int getNusp();
    string getNome();  
};


#endif