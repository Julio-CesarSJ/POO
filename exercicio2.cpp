#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Musica
{
private:
    string nome, compositor, genero;

public:
    Musica(string n, string c, string g) :
    nome(std::move(n)), compositor(std::move(c)), genero(std::move(g)) {}

    ~Musica() {cout <<" A Musica " << nome << " foi destruida\n\n"; }

    string getNome()
    {
         return nome ; 
    }
};

class Playlist
{
private:
    string nome;
    vector<Musica> musicas;

public:
    Playlist(string n) : nome(std::move(n)) {cout <<" A Playlist" << nome << "foi criada\n\n"; }

    ~Playlist() {cout <<" A Playlist " << nome << " foi destruida\n\n"; }

    void adicionarMusica(Musica M)
    {
        musicas.push_back(M);
    }

    void listar () 
    {
        cout << " Playlist " << nome << " :\n " ;
        for (auto &M : musicas) cout << " - " << M.getNome() << "\n";
    }
};

class Usuario
{
private:
    string nome, id;
    Playlist *playlist;

public:
    Usuario(string n, string i, Playlist *p) : 
    nome(std::move(n)), id(std::move(i)), playlist(p) {}

    ~Usuario() {cout <<" O Usuario " << nome << " foi destruido\n\n"; }
};

/*
    Relacionamentos: Playlist compõe Musicas e Usuario agrega Playlist
*/
int main()
{
    Musica m1("Musica1","autor_1","eletronica");
    Musica m2("Musica2","autor_2","sertanejo");
    Musica m3("Musica3","autor_3","rock");
    Playlist p1("Favoritas");
    Usuario u1("Julio","1ae354",&p1);

    p1.adicionarMusica(m1);
    p1.adicionarMusica(m3);
    p1.listar();
    

    return 0;
}