#ifndef BOLSAPEEG_H
#define BOLSAPEEG_H
#include "Bolsa.h"
#include <string>
using namespace std;

class BolsaPeeg : public Bolsa
{
protected:
    string disciplina;

public:
    BolsaPeeg(Data *inicio, Data *fim, string disciplina);
    virtual ~BolsaPeeg();
    string getDisciplina();
    double getValor(Data *data) override;
    void imprimir() override;
};
#endif