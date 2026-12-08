#ifndef FILA_HPP
#define FILA_HPP

#include <list>

class Fila
{
private:
    std::list<int> musicasIds;

public:
    void adicionarNoFim(int id);
    void adicionarNoInicio(int id);
    void pularMusica();
    const std::list<int> &getMusicas() const;
};

#endif