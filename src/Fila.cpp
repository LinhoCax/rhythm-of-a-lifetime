#include "Fila.hpp"
#include <stdexcept>

void Fila::adicionarNoFim(int id)
{
    musicasIds.push_back(id);
}

void Fila::adicionarNoInicio(int id)
{
    musicasIds.push_front(id);
}

void Fila::pularMusica()
{
    if (musicasIds.empty())
    {
        throw std::runtime_error("A fila esta vazia. Nao ha musica para pular.");
    }
    musicasIds.pop_front();
}

const std::list<int> &Fila::getMusicas() const
{
    return musicasIds;
}