#ifndef BOLSAPBIC_H
#define BOLSAPBIC_H
#include "Bolsa.h"
#include "Professor.h"
#include <string>
using namespace std;

class BolsaPbic : public Bolsa
{
protected:
    Professor* orientador;
    public:
    BolsaPbic(Data* inicio, Professor* orientador);
    virtual ~BolsaPbic();
    Professor* getOrientador();
    void entregarRelatorioParcial(Data* data);
    Data*getDataEntregaRelatorioParcial();
    void imprimir() override;

};


#endif