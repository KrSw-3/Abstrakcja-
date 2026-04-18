#include <iostream>

// ABSTRAKCJA: Definiuje co można zrobić z kontem (wypłacić), ale nie jak.
class Rachunek {
protected:
    double saldo;
public:
    Rachunek(double s) : saldo(s) {}
    virtual void wyplac(double kwota) = 0; // Metoda abstrakcyjna
};

// IMPLEMENTACJA 1: Konto Osobiste (zwykła wypłata)
class KontoOsobiste : public Rachunek {
public:
    KontoOsobiste(double s) : Rachunek(s) {}
    void wyplac(double kwota) override {
        if (kwota <= saldo) saldo -= kwota;
    }
};

// IMPLEMENTACJA 2: KontoFirmowe (możliwość debetu)
class KontoFirmowe : public Rachunek {
public:
    KontoFirmowe(double s) : Rachunek(s) {}
    void wyplac(double kwota) override {
        saldo -= kwota; // Pozwalamy na ujemne saldo
    }
};

int main() {
    // Traktujemy różne konta w sposób abstrakcyjny jako "Rachunek"
    Rachunek* mojeKonto = new KontoOsobiste(1000);
    Rachunek* firma = new KontoFirmowe(500);

    mojeKonto->wyplac(200); // Wywołujemy akcję, nie wnikając w typ konta
    firma->wyplac(1000);

    return 0;
}
