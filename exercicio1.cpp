#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Livro
{
private:
    string titulo, autor, ano_publicacao, isbn;

public:
    Livro(string t, string a, string a_p,  string i) : 
    titulo(std::move(t)), autor(std::move(a)), ano_publicacao(std::move(a_p)), isbn(std::move(i)) {}

    ~Livro() {cout <<" O Livro " << titulo << " foi destruido\n\n"; }

   string getTitulo()
   {
    return titulo;
   }
};

class Biblioteca
{
private:
    string nome;
    vector<Livro> livros;

public:
    Biblioteca(string n) : nome(std::move(n)) {}

    ~Biblioteca() {cout <<"A Biblioteca " << nome << " foi destruido\n\n"; }

    void adicionarLivro(Livro L)
    {
        livros.push_back(L);
    }

    void listarLivros()
    {
        cout << " Biblioteca " << nome << " :\n";
        for(auto &L : livros) cout << " - " << L.getTitulo() << "\n";
    }
};

/*
    Relacionamentos: Biblioteca compõe Livros
*/
int main()
{
    Livro l1("Calculo Volume I","James Stewart","21/11/2021","6555584017");
    Livro l2("Programacao","Heitor Fernandez","17/08/2010","345415469");
    Livro l3("Eletronica Digital","Thalles Henrique","07/10/2020","79925458");
    Biblioteca b1("IFMS");

    b1.adicionarLivro(l1);
    b1.adicionarLivro(l2);
    b1.adicionarLivro(l3);

    b1.listarLivros();

    return 0;
}

