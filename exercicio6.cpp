#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Motorista
{
private:
    string nome, cpf;
    int idade, numero_cnh;
    
public:
    Motorista(string n, string c, int i, int cnh) :
    nome(std::move(n)), cpf(std::move(c)), idade(std::move(i)), numero_cnh(std::move(cnh)) {}

    ~Motorista() {cout <<"O Motorista " << nome << " foi destruido\n\n"; }
};

class Parada
{
private:
    string nome, localizacao, horario;

public:
    Parada(string n, string l, string h) :
    nome(std::move(n)), localizacao(std::move(l)), horario(std::move(h)) {}

    ~Parada() {cout <<"A Parada " << nome << " foi destruida\n\n"; }

    string getNome()
    {
        return nome;
    }
};

class Rota
{
private:
    vector<Parada> paradas;
    string nome;

public:
    Rota(string n) : nome(std::move(n)) {}

    ~Rota() {cout <<"A Rota " << nome << " foi destruida\n\n"; }

    void adicionarParada(Parada P)
    {
        paradas.push_back(P);
    }

    void exibirParadas()
    {
        cout << " Parada " << nome << " :\n";
        for(auto &P : paradas) cout << " - " << P.getNome() << "\n";
    }
};

class Onibus
{
private:
    int codigo, capacidade;
    string modelo;
    Rota *rota;
    Motorista *motorista;

public:
    Onibus(int cod, int cap, string mod, Rota *r, Motorista *mot) :
    codigo(std::move(cod)), capacidade(std::move(cap)), modelo(std::move(mod)), rota(r), motorista(mot) {}

    ~Onibus() {cout <<"O Onibus " << codigo << " foi destruido\n\n"; }
};

/*
    Relacionamentos: Rota compõe Parada, Onibus agrega Rota, Onibus agrega Motorista;
*/

int main()
{
    Motorista m1("Joao","77788899911",37,458891);
    Parada p1("Praca","Avenida XXX","6h");
    Parada p2("banco","Rua Principal","10h");
    Parada p3("IFMS","Rua Angelo Melao","16h");
    Rota r1("Comercial 1");
    Onibus o1(17858,34,"Mercedes-Benz OF 1721",&r1,&m1);

    r1.adicionarParada(p1);
    r1.adicionarParada(p2);
    r1.adicionarParada(p3);

    r1.exibirParadas();

    return 0;
}