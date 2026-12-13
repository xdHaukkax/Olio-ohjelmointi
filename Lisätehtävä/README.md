# Travel Emissions Calculator

## Description

This C++ console application calculates and compares carbon dioxide emissions from travelling by airplane and electric train.

The user can select one of ten European capital cities as a travel destination from Oulu, Finland.

The program calculates emissions for one passenger and for the entire population of Finland.

## Features

- Displays ten European capital cities.
- Allows the user to select a destination.
- Displays the round-trip distance by airplane.
- Displays the round-trip distance by train.
- Calculates emissions for one passenger.
- Calculates emissions for the entire population of Finland.

## Emission Factors

| Transport | Emissions |
|---|---:|
| Airplane | 0.13 kg CO2e/km |
| Electric train | 0.02 kg CO2e/km |

Population of Finland: 5,652,881 people.

## Classes

### Matkakohde

The Matkakohde class stores information about the travel destination.

Attributes:
- `nimi` – destination name
- `lentoKm` – round-trip flight distance
- `junaKm` – round-trip train distance

### Paastolaskuri

The Paastolaskuri class calculates travel emissions.

Functions:
- `laskeLentopaastot()` – calculates airplane emissions.
- `laskeJunapaastot()` – calculates train emissions.
- `laskeKokoSuomenPaastot()` – calculates emissions for the population of Finland.

## Class Diagram

```mermaid
classDiagram
    class Matkakohde {
        -string nimi
        -int lentoKm
        -int junaKm
        +getNimi()
        +getLentoKm()
        +getJunaKm()
    }

    class Paastolaskuri {
        +SUOMEN_VAKILUKU
        +laskeLentopaastot()
        +laskeJunapaastot()
        +laskeKokoSuomenPaastot()
    }
```

## Files

- `main.cpp`
- `matkakohde.h`
- `matkakohde.cpp`
- `paastolaskuri.h`
- `paastolaskuri.cpp`
- `Hiilidioksidipaastot.pro`

## Example Output

The program can be tested by selecting Oslo (option 2).

## Screenshot
Example output when Oslo is selected:

![Oslo example](oslo.png)

## How to Run

Open the `.pro` project file in Qt Creator, build the project and run the application.