#ifndef BIBLIOTECA_HPP
#define BIBLIOTECA_HPP

#include <map>
#include <string>
#include <vector>
#include "Musica.hpp"

class Biblioteca
{
private:
    std::map<int, Musica> acervo;
    int proximoId;

public:
    Biblioteca();

    void cadastrar(std::string titulo, std::string artista, std::string album, int duracao);
    int getTamanho() const;
    std::vector<Musica> listar() const;
    bool existeMusica(int id) const;
    const std::map<int, Musica> &getAcervo() const;
    void inserirCarregada(const Musica &m);
};

#endif