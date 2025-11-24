#include "PersistenciaDeUsuario.h"
#include "Professor.h"
#include "Aluno.h"
#include <string>
using namespace std;
#include <fstream>

persistenciaDeUsuario::persistenciaDeUsuario() {}

persistenciaDeUsuario::~persistenciaDeUsuario() {}

list<Usuario *> *persistenciaDeUsuario::carregar(string arquivoProfessor, string arquivoAluno)
{
    list<Usuario *> *usuarios = new list<Usuario *>();

    ifstream prof(arquivoProfessor);
    ifstream alu(arquivoAluno);

    if (!prof.is_open() || !alu.is_open())
        throw new logic_error("Mensagem de erro");

    while (true)
    {
        int nusp;
        string nome, departamento;

        prof >> nusp;
        if (!prof.good())
            throw new logic_error("Mensagem de erro");

        prof >> nome >> departamento;
        if (!prof.good())
            throw new logic_error("Mensagem de erro");

        usuarios->push_back(new Professor(nusp, nome, departamento));
    }

    while (true)
    {
        int nusp;
        string nome;

        alu >> nusp;
        if (!alu.good())
            throw logic_error("Formato inválido em alunos.");

        alu >> nome;
        if (!alu.good())
            throw logic_error("Formato inválido em alunos.");

        usuarios->push_back(new Aluno(nusp, nome));
    }

    prof.close();
    alu.close();
    return usuarios;
}

void persistenciaDeUsuario::salvar(string arquivoProfessor, string arquivoAluno,  list<Usuario *> *usuarios)
{
    ofstream prof(arquivoProfessor);
    ofstream alu(arquivoAluno);

    if (!prof.is_open() || !alu.is_open())
        throw logic_error("Erro ao abrir arquivos para escrita.");

    for (Usuario *u : *usuarios)
    {
        if (Professor *p = dynamic_cast<Professor *>(u))
        {
            prof << p->getNusp() << " "
                 << p->getNome() << " "
                 << p->getUnidade() << "\n";
        }
        else if (Aluno *a = dynamic_cast<Aluno *>(u))
        {
            alu << a->getNusp() << " "
                << a->getNome() << "\n";
        }
        else
        {
            throw logic_error("Tipo de usuário desconhecido.");
        }
    }

    prof << "\n";
    alu << "\n";

    prof.close();
    alu.close();
}
