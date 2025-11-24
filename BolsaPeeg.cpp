#include "BolsaPeeg.h"
#include <iostream>
using namespace std;

BolsaPeeg::BolsaPeeg(Data *inicio, Data *fim, string disciplina)
    : Bolsa(inicio, fim), disciplina(disciplina)
{
}
BolsaPeeg::~BolsaPeeg() {}

string BolsaPeeg::getDisciplina()
{
    return disciplina;
}

double BolsaPeeg::getValor(Data *data)
{
    int d = data->getAno() * 12 + data->getMes();
    int inicio = getInicio()->getAno() * 12 + getInicio()->getMes();
    int fim = getFim()->getAno() * 12 + getFim()->getMes();
    if (d >= inicio && d <= fim)
        return Bolsa::getValorUSP();
    return 0.0;
}

 void BolsaPeeg::imprimir()
{
    cout << "(PEEG) "<< getInicio()->getMes() << "/" << getInicio()->getAno() << " a " << getFim()->getMes() << "/" << getFim()->getAno()  << " - " << disciplina << endl;
}