#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Itens
{
private:
    string nome, descricao;
    int quantidade, codigo;
    float preco_unitario;

public:
    Itens(string n, string d, int q, int c, float p) :
    nome(std::move(n)), descricao(std::move(d)), quantidade(std::move(q)), codigo(std::move(c)), preco_unitario(std::move(p)) {}

    ~Itens() {cout <<" Os Itens " << codigo << " foram destruidos\n\n"; }

    string getNome() 
    {
         return nome ; 
    }
};

class Pedido
{
private:
    vector<Itens> itens;
    string codigo;

public:
    Pedido(string c) :
    codigo(std::move(c)) {}

    ~Pedido() {cout <<" O Pedido " << codigo << " foi destruido\n\n"; }

    void adicionarItem(Itens I)
    {
        itens.push_back(I);
    }

    void listar ()
    {
        cout << " Itens do pedido " << codigo << " :\n " ;
        for (auto &I : itens) cout << " - " << I.getNome() << "\n";
    }

    string getCodigo()  
    {
         return codigo; 
    }

};
 
class Cliente
{
private:
    string nome, cpf;
    vector<Pedido> pedidos;

public:
    Cliente(string n, string c) :
    nome(std::move(n)), cpf(std::move(c)) {}

    ~Cliente() {cout <<" O Cliente " << nome << " foi destruido\n\n"; }

    void adicionarPedidios(Pedido P)
    {
        pedidos.push_back(P);
    }

    void listar ()
    {
        cout << " Pedidos de " << nome << " :\n " ;
        for(auto &P : pedidos) cout << " - " << P.getCodigo() << "\n";
    }
};

int main()
{
    Cliente c1("Joao","00877711161");
    Itens i1("quadro","item_decorativo", 2, 1578, 10.5);
    Itens i2("mesa", "mesa de mdf na cor cinza", 1, 78912, 300);
    Pedido p1("14588");

    c1.adicionarPedidios(p1);

    p1.adicionarItem(i1);
    p1.adicionarItem(i2);

    c1.listar();

    p1.listar();

    return 0;
}