#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Produto
{
private:
    string nome, descricao;
    int codigo;
    float preco;

public:
    Produto(string n, string d, int c, float p) :
    nome(std::move(n)), descricao(std::move(d)), codigo(std::move(c)), preco(std::move(p)) {}

    ~Produto() {cout <<"O Produto " << nome << " foi destruido\n\n"; }

    string getNome()
    {
        return nome;
    }

    int getCodigo()
    {
        return codigo;
    }
};

class Carrinho
{
private:
    vector<Produto> produtos;
    int codigo;

public:
    Carrinho(int c) : codigo(std::move(c)) {}

    ~Carrinho() {cout <<"O Carrinho " << codigo << " foi destruido\n\n"; }

    void adicionarProduto(Produto P)
    {
        produtos.push_back(P);
    }

    void listarProdutos()
    {
        cout << " Produtos no Carrinho " << codigo << " :\n";
        for(auto &P : produtos) cout << " - " << P.getNome() << "\t" << P.getCodigo() << "\n";
    }
};

class Pedido
{
private:
    Carrinho *carrinho;
    int numero_pedido;
    bool pagamento{false};

public:
    Pedido(Carrinho * c, int n, bool p) :
    carrinho(c), numero_pedido(std::move(n)), pagamento(std::move(p)) {}

    ~Pedido() {cout <<"O Pedido " << numero_pedido << " foi destruido\n\n"; }

    int getNumero()
    {
        return numero_pedido;
    }
};

class Cliente
{
private:
    string nome, cpf, endereco;
    vector<Pedido> pedidos;

public:
    Cliente(string n, string c, string e) :
    nome(std::move(n)), cpf(std::move(c)), endereco(std::move(e)) {}

    ~Cliente() {cout <<"O Cliente " << nome << " foi destruido\n\n"; }

    void adicionarPedido(Pedido P)
    {
        pedidos.push_back(P);
    }

    void listarPedidos()
    {
        cout << " Pedidos do Cliente " << nome << " :\n";
        for(auto &P : pedidos) cout << " - " << P.getNumero() << "\n"; 
    }
};

/*
    Relacionamentos: Carrinho compõe Produto, Pedido agrega Carrinho, Cliente compõe Pedido
*/

int main()
{
    Produto p1("Guarda-roupa","guarda-roupa 3 portas em MDF", 4855415,1549.9);
    Produto p2("Cama Box","Cama Box casal", 12886580,4500);
    Produto p3("Sofa","Sofa de couro 10 lugares",2546548,12500);
    Carrinho c1(24154851);
    Pedido P1(&c1,792152,false);
    Cliente Cli1("Kaique","12345678900","Rua Asfalto");

    c1.adicionarProduto(p1);
    c1.adicionarProduto(p2);
    c1.adicionarProduto(p3);
    c1.listarProdutos();

    Cli1.adicionarPedido(P1);
    Cli1.listarPedidos();

    return 0;
}