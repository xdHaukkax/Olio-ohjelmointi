
#include "paastolaskuri.h"

double Paastolaskuri::laskeLentopaastot(int matkaKm) const
{
    return matkaKm * 0.13;
}

double Paastolaskuri::laskeJunapaastot(int matkaKm) const
{
    return matkaKm * 0.02;
}

double Paastolaskuri::laskeKokoSuomenPaastot(double paastot) const
{
    return paastot * SUOMEN_VAKILUKU;
}
