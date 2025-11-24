#include "BolsaPbic.h"
#include <iostream>
using namespace std;

BolsaPbic::BolsaPbic(Data *inicio, Professor *orientador)
{
    this->inicio = inicio;
    if (inicio->getMes() + 11 > 12)
    {
        this->fim = new Data(inicio->getAno() + 1, (inicio->getMes() + 11) % 12);
    }
    else
    {
        this->fim = new Data(inicio->getAno(), inicio->getMes() + 11);
    }
    this->orientador = orientador;
}
BolsaPbic::~BolsaPbic()
{}

Professor *BolsaPbic::getOrientador()
{
    return orientador;
}
void BolsaPbic::entregarRelatorioParcial(Data *data)
{
    ;
}
Data *BolsaPbic::getDataEntregaRelatorioParcial()
{
    return BolsaPbic:: getFim();
}



void BolsaPbic::imprimir() {
    Data* fim = BolsaPbic:: getFim();
    cout << "(PIBIC) "
              << inicio->getMes() << "/" << inicio->getAno()
              << " a "
              << fim()->getMes() << "/" << fim->getAno()
              << " - Orientador: " << orientador->getNome();
}