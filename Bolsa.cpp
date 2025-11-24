#include "Bolsa.h"
#include <iostream>
using namespace std;

Bolsa::Bolsa(Data *inicio, Data *fim)
{
    if (inicio->getAno() * 12 + inicio->getMes() > fim->getAno() * 12 + fim->getMes())
    {
        throw new invalid_argument("Mensagem de erro");
    }

    this->inicio = inicio;
    this->fim = fim;
}

Bolsa::~Bolsa() {}

Data *Bolsa::getInicio()
{
    return inicio;
}
Data *Bolsa::getFim()
{
    return fim;
}
double Bolsa::valorUSP = 700.0;
double Bolsa::getValorUSP()
{
    return valorUSP;
}

void Bolsa::setValorUSP(double valor)
{
    if (valor < 0)
        throw new invalid_argument("Mensagem de erro");
    valorUSP = valor;
}