#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Item
{
private:
    string nome, descricao, efeito;
    int quantidade, usos;

public:
    Item(string n, string d, string e, int q, int u) :
    nome(std::move(n)), descricao(std::move(d)), efeito(std::move(e)), quantidade(std::move(q)), usos(std::move(u)) {}

    ~Item() {cout <<"O Item " << nome << " foi destruido\n\n"; }

    string getNome()
    {
        return nome;
    }
};

class Arma
{
private:
    string nome, descricao, efeito_especial, alcance;
    int dano, durabilidade;

public:
    Arma(string n, string des, string e, string a, int dan, int dur) :
    nome(std::move(n)), descricao(std::move(des)), efeito_especial(std::move(e)), alcance(std::move(a)), dano(std::move(dan)), durabilidade(std::move(dur)) {}

    ~Arma() {cout <<"A Arma " << nome << " foi destruida\n\n"; }

    string getNome()
    {
        return nome;
    }
};

class Inventario
{
private:
    vector<Item> itens;
    vector<Arma> armas;
    string nome;
    int tamanho;

public:
    Inventario(string n, int t) : nome(std::move(n)), tamanho(std::move(t)) {}

    ~Inventario() {cout <<"O Inventario " << nome << " foi destruido\n\n"; }

    void adionarArma(Arma A)
    {
        armas.push_back(A);
    }

    void exibirArmas()
    {
        cout << " Inventario " << nome << " Armas:\n";
        for(auto &A : armas) cout << " - " << A.getNome() << "\n";
    }

    void adionarItem(Item I)
    {
        itens.push_back(I);
    }

    void exibirItens()
    {
        cout << " Inventario " << nome << " Itens:\n";
        for(auto &I : itens) cout << " - " << I.getNome() << "\n";
    }
};

class Jogador
{
private:
    Inventario *inventario;
    string nome, id;
    int nivel, vida;

public:
    Jogador(Inventario *inv, string n, string i, int niv, int v) :
    inventario(inv), nome(std::move(n)), id(std::move(i)), nivel(std::move(niv)), vida(std::move(v)) {}

    ~Jogador() {cout <<"O Jogador " << nome << " foi destruido\n\n"; }
};

class Inimigo
{
private:
    string nome;
    int vida, nivel;
    Arma *arma;

public:
    Inimigo(string n, int v, int niv, Arma *a)  :
    nome(std::move(n)), vida(std::move(v)), nivel(std::move(niv)), arma(a) {}

    ~Inimigo() {cout <<"O Inimigo " << nome << " foi destruido\n\n"; }
};

/*
    Relacionamentos: Inventario compõe Item, Inventaario compõe Arma, Jogador agrega Inventario, Inimigo agrega Arma
*/

int main()
{
    Item i1("pocao de cura","pequeno frasco de vidro com liquido vermelho","cura 50 pv",2,1);
    Arma a1("Espada comum","Espada comum feita de ferro","nenhum","curto",10,100);
    Arma a2("Adaga","lamina pequena e discreta","dano x4 em  alvos desprevenidos","curto",5,110);
    Inventario inv1("Inv.Jogador1",50);
    Jogador j1(&inv1,"Cleber","a845ef",1,60);
    Inimigo I1("Goblin",40,2,&a2);

    inv1.adionarArma(a1);
    inv1.adionarItem(i1);

    inv1.exibirArmas();
    inv1.exibirItens();

    return 0;
}