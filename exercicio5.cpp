#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Aluno
{
private:
    string nome, cpf, ra;

public:
    Aluno(string n, string c, string r) : nome(std::move(n)), cpf(std::move(c)), ra(std::move(r)) {}

    ~Aluno() {cout <<" O Aluno " << nome << " foi destruido\n\n"; }

    string getNome()
    {
        return nome;
    }
};

class Professor
{
private:
    string nome, materia;

public:
    Professor(string n, string m) : nome(std::move(n)), materia(std::move(m)) {}

    ~Professor() {cout <<" O Professor " << nome << " foi destruido\n\n"; }  

    string getNome()
    {
        return nome;
    }
};

class Turma
{
private:
    vector<Aluno> alunos;
    Professor *professor;
    string codigo_turma;

public:
    Turma(Professor *p, string c) : professor(p), codigo_turma(std::move(c)) {}

    ~Turma() {cout <<"A Turma " << codigo_turma << " foi destruida\n\n"; }

    void adicionarAluno(Aluno A)
    {
        alunos.push_back(A);
    }

    void listarAlunos()
    {
        cout << " Turma " << codigo_turma << " :\n";
        for(auto &A : alunos) cout << " - " << A.getNome() << "\n"; 
    }

    string getCodigo()
    {
        return codigo_turma;
    }

};

class Curso
{
private:
    vector<Turma> turmas;
    string nome_curso;

public:
    Curso(string n) : nome_curso(std::move(n)) {}

    ~Curso() {cout <<"O Curso " << nome_curso << " foi destruido\n\n"; }

    void adicionarTurma(Turma T)
    {
        turmas.push_back(T);
    }

    void listarTurma()
    {
        cout << " Curso " << nome_curso << " :\n";
        for(auto &T : turmas) cout << " - " << T.getCodigo() << "\n"; 
    }
};

class Matricula
{
private:
    Aluno *aluno;
    Curso *curso;
    int numero_matricula;

public:
    Matricula(Aluno *a, Curso *c, int c_m) : aluno(a), curso(c), numero_matricula(std::move(c_m)) {}

    ~Matricula() {cout <<"A Matricula" << numero_matricula << "foi destruida\n\n"; }
};

/*
    Relacionamentos: Turma compõe Alunos, Curso compõe Turmas, Matricula agrega Aluno, Matricula agrega Curso
*/

int main()
{
    Aluno a1("Carlos","015784112","215414");
    Aluno a2("Otavio","00000000011","7896452");
    Aluno a3("Ana Clara","71267444742","12245877");
    Aluno a4("Mariana","77848954577","795435");
    Professor p1("Rodrigo","Matematica");
    Professor p2("Amanda","Fisica");
    Turma t1(&p1,"078925");
    Turma t2(&p2,"79526");
    Curso c1("Exatas");

    t1.adicionarAluno(a1);
    t1.adicionarAluno(a2);

    t2.adicionarAluno(a3);
    t2.adicionarAluno(a4);

    c1.adicionarTurma(t1);
    c1.adicionarTurma(t2);

    t1.listarAlunos();
    t2.listarAlunos();
    c1.listarTurma();

    return 0;
}