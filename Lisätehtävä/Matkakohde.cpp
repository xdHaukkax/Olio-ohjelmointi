
#include "matkakohde.h"

Matkakohde::Matkakohde(std::string nimi, int lentoKm, int junaKm)
{
    this->nimi = nimi;
    this->lentoKm = lentoKm;
    this->junaKm = junaKm;
}

std::string Matkakohde::getNimi() const
{
    return nimi;
}

int Matkakohde::getLentoKm() const
{
    return lentoKm;
}

int Matkakohde::getJunaKm() const
{
    return junaKm;
}
