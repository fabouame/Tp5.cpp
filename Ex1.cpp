#include <iostream>
using namespace std;

class Boite {
private:
    double longueur;
    double largeur;
    double hauteur;
    static int nbBoites;

public:
    Boite() : longueur(0), largeur(0), hauteur(0) {
        nbBoites++;
        cout << "Boite créée (constructeur par défaut). Total : " << nbBoites << endl;
    }

    Boite(double l, double L, double h) : longueur(l), largeur(L), hauteur(h) {
        nbBoites++;
        cout << "Boite créée (" << longueur << "x" << largeur << "x" << hauteur << "). Total : " << nbBoites << endl;
    }

    ~Boite() {
        nbBoites--;
        cout << "Boite détruite. Il reste " << nbBoites << " boîte(s)." << endl;
    }

    void afficher() const {
        cout << "Dimensions : " << longueur << " x " << largeur << " x " << hauteur << endl;
    }

    static int getNombreBoites() {
        return nbBoites;
    }
};

int Boite::nbBoites = 0;

int main() {
    cout << "=== Début du programme ===" << endl;

    Boite b1;
    Boite b2(2.5, 3.0, 4.0);
    Boite b3(1.0, 1.0, 1.0);

    cout << "\nNombre total de boîtes créées : " << Boite::getNombreBoites() << endl;

    cout << "\nAffichage des boîtes :" << endl;
    b1.afficher();
    b2.afficher();
    b3.afficher();

    cout << "=== Fin du programme ===" << endl;
    return 0;
}
