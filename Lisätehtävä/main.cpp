
#include <iostream>
#include <vector>
#include <iomanip>
#include "matkakohde.h"
#include "paastolaskuri.h"

using namespace std;

int main()
{
    vector<Matkakohde> kohteet = {
        Matkakohde("Tukholma", 1820, 2520),
        Matkakohde("Oslo", 2600, 3600),
        Matkakohde("Koopenhamina", 2800, 3800),
        Matkakohde("Berliini", 3240, 4600),
        Matkakohde("Pariisi", 4830, 6500),
        Matkakohde("Lontoo", 4690, 6200),
        Matkakohde("Rooma", 5440, 7800),
        Matkakohde("Madrid", 6930, 9500),
        Matkakohde("Praha", 3650, 5600),
        Matkakohde("Varsova", 2860, 6200)
    };

    cout << "MATKUSTAMISEN HIILIDIOKSIDIPAASTOT\n\n";

    for (int i = 0; i < kohteet.size(); i++) {
        cout << i + 1 << ". "
             << kohteet[i].getNimi() << endl;
    }

    int valinta;
    cout << "\nValitse matkakohde: ";
    cin >> valinta;

    if (valinta < 1 || valinta > kohteet.size()) {
        cout << "Virheellinen valinta!" << endl;
        return 1;
    }

    Matkakohde kohde = kohteet[valinta - 1];
    Paastolaskuri laskuri;

    double lento = laskuri.laskeLentopaastot(
        kohde.getLentoKm());

    double juna = laskuri.laskeJunapaastot(
        kohde.getJunaKm());

    cout << fixed << setprecision(2);


    cout << fixed << setprecision(2);

    cout << "\nVALITUN MATKAN TIEDOT\n";

    cout << "Matkakohde: "
         << kohde.getNimi() << endl;

    cout << "Edestakainen lentomatka: "
         << kohde.getLentoKm() << " km" << endl;

    cout << "Edestakainen junamatka: "
         << kohde.getJunaKm() << " km" << endl;

    cout << "\nYHDEN MATKUSTAJAN PAASTOT\n";

    cout << "Lentokone: "
         << lento << " kg CO2e" << endl;

    cout << "Sahkojuna: "
         << juna << " kg CO2e" << endl;

    cout << "\nKOKO SUOMEN VAESTON PAASTOT\n";

    cout << "Lentokone: "
         << laskuri.laskeKokoSuomenPaastot(lento)
         << " kg CO2e" << endl;

    cout << "Sahkojuna: "
         << laskuri.laskeKokoSuomenPaastot(juna)
         << " kg CO2e" << endl;

    return 0;
}
