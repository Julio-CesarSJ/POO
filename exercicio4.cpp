#include <iostream>
#include <string>

using namespace std;

class Paciente
{
private:
    string nome, cpf;

public:
    Paciente(string n, string c) : nome(std::move(n)), cpf(std::move(c)) {}

    ~Paciente() {cout <<" O Paciente " << nome << " foi destruido\n\n"; }

    string getNome()
    {
        return nome;
    }
};

class Medico
{
private:
    string nome, crm, espcialidade;

public:
    Medico(string n, string c, string e) : nome(std::move(n)), crm(std::move(c)), espcialidade(std::move(e)) {}

    ~Medico() {cout <<" O Medico " << nome << " foi destruido\n\n"; }

    string getNome()
    {
        return nome;
    }

    string getEspacialidade()
    {
        return espcialidade;
    }
};

class Prontuario
{
private:
    Paciente *paciente;
    Medico *medico;
    string historico, sintomas, codigo_prontuario;
    int idade;

public:
    Prontuario(Paciente *p, Medico *m, string h, string s, string c_p, int i) :
    paciente(p), medico(m), historico(std::move(h)), sintomas(std::move(s)), codigo_prontuario(std::move(c_p)), idade(std::move(i)) {}

    ~Prontuario() {cout <<" O Prontuario " << codigo_prontuario << " foi destruido\n\n"; }
};

/*
    Relacionamentos: Prontuario agrega Paciente e Prontuario agrega Medico
*/

int main()
{
    Paciente p1("Jorge","00011122233");
    Medico m1("Lucas","4891445","Clinico_geral");
    Prontuario pr1(&p1,&m1,"Nenhum registro anterior","tosse","04862223",41);


    return 0;
}