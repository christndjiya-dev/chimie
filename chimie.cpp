#include <iostream>
#include <string>
#include <cmath>
#define BONUS // exercice bonus

using namespace std;

class Flacon {
private:
    string nom;
    double volume;
    double ph;

public:
    // Constructeur avec paramètres
    Flacon(string n, double v, double p) : nom(n), volume(v), ph(p) {}

    // Méthode etiquette pour l'affichage
    ostream& etiquette(ostream& sortie) const {
        sortie << nom << " : " << volume << " ml, pH " << ph;
        return sortie;
    }

    // Surcharge de l'opérateur += pour le bonus
    Flacon& operator+=(const Flacon& autre) {
        double v_total = volume + autre.volume; //
        // Calcul du nouveau pH selon la formule fournie
        ph = -log10((volume * pow(10.0, -ph) + autre.volume * pow(10.0, -autre.ph)) / v_total);
        nom += " + " + autre.nom; // [cite: 44]
        volume = v_total;
        return *this;
    }
};

// Surcharge de l'opérateur << (externe)
ostream& operator<<(ostream& sortie, const Flacon& f) {
    return f.etiquette(sortie);
}

// Surcharge de l'opérateur + (externe)
const Flacon operator+(Flacon f1, const Flacon& f2) {
    f1 += f2;
    return f1;
}
void afficher_melange(Flacon const& f1, Flacon const& f2)
{
cout << "Si je mélange " << endl;
cout << "\t\"" << f1 << "\"" << endl;
cout << "avec" << endl;
cout << "\t\"" << f2 << "\"" << endl;
cout << "j'obtiens :" << endl;
cout << "\t\"" << (f1 + f2) << "\"" << endl;
}
int main()
{
Flacon flacon1("Eau", 600.0, 7.0);
Flacon flacon2("Acide chlorhydrique", 500.0, 2.0);
Flacon flacon3("Acide perchlorique",  800.0, 1.5);
afficher_melange(flacon1, flacon2);
afficher_melange(flacon2, flacon3);
return 0;
}
