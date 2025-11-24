#include "Data.h"
#include <stdexcept>
using namespace std;

Data::Data(int mes, int ano)
{
    if (mes < 1 || mes > 12 || ano < 1900)
    {
        throw new logic_error("Mensagem de erro");
    }
    this->mes = mes;
    this->ano = ano;
    this->base = nullptr;
}
Data::~Data()
{
}

Data::Data(Data *base, int meses)
{

    mes = base->mes + meses;
    if (mes > 12)
    {
        ano = base->ano + (mes - 1) / 12;
        mes = ((mes - 1) % 12) + 1;
    }
    else
    {
        ano = base->ano;
    }

    Data *D = new Data(mes, ano);
    ;
}
bool Data::temInterseccao(Data *inicio1, Data *fim1, Data *inicio2, Data *fim2)
{
    if (estaDentroDoPeriodo(inicio1, fim1, inicio2) == true || estaDentroDoPeriodo(inicio1, fim1, fim2) == true ||
        estaDentroDoPeriodo(inicio2, fim2, inicio1) == true || estaDentroDoPeriodo(inicio2, fim2, fim1) == true) 
    {
        return true;
    }
    return false;
}

bool Data::estaDentroDoPeriodo(Data *inicio, Data *fim, Data *d)
{
    int dataInicio = inicio->ano * 12 + inicio->mes;
    int dataFim = fim->ano * 12 + fim->mes;
    int dataD = d->ano * 12 + d->mes;
    if (dataD <= dataInicio && dataD >= dataFim)
    {
        return true;
    }
    return false;
}

int Data::getAno()
{
    return ano;
}

int Data::getMes()
{
    return mes;
}