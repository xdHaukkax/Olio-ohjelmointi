
#ifndef MATKAKOHDE_H
#define MATKAKOHDE_H

#include <string>

class Matkakohde
{
private:
    std::string nimi;
    int lentoKm;
    int junaKm;

public:
    Matkakohde(std::string nimi, int lentoKm, int junaKm);

    std::string getNimi() const;
    int getLentoKm() const;
    int getJunaKm() const;
};

#endif
