
#ifndef PAASTOLASKURI_H
#define PAASTOLASKURI_H

class Paastolaskuri
{
public:
    static const int SUOMEN_VAKILUKU = 5652881;

    double laskeLentopaastot(int matkaKm) const;
    double laskeJunapaastot(int matkaKm) const;
    double laskeKokoSuomenPaastot(double paastot) const;
};

#endif
