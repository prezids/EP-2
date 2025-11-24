#ifndef BOLSA_H
#define BOLSA_H

#include "Data.h"
#include <stdexcept>

class Bolsa
{
protected:
    Data* inicio;
    Data* fim;
    static double valorUSP;    // membro estático compartilhado
public:
    Bolsa(Data* inicio, Data* fim);
    virtual ~Bolsa();
    Data* getInicio();
    Data* getFim();
    virtual double getValor(Data* d) = 0;   
    virtual void imprimir() = 0;            
    static double getValorUSP();
    static void setValorUSP(double valor);
};

#endif