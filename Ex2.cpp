#include <iostream>
#include <string>
using namespace std;

class Produit {
private:
    string nom;
    float prixHT;
    static float tauxTVA;

public:
    Produit(string n, float p) : nom(n), prixHT(p) {}

    float getPrixTTC() const {
        return prixHT * (1 + tauxTVA / 100);
    }

    void afficher() const {
        cout << "Produit : " << nom << ", Prix HT : " << prixHT 
             << ", Prix TTC : " << getPrixTTC() << endl;
    }

    static void modifierTVA(float nouveauTaux) {
        tauxTVA = nouveauTaux;
    }
};

float Produit::tauxTVA = 20.0;

int main() {
    Produit p1("Ordinateur", 1000.0);
    Produit p2("Téléphone", 600.0);
    Produit p3("Clavier", 50.0);

    cout << "=== Prix avec TVA à 20% ===" << endl;
    p1.afficher();
    p2.afficher();
    p3.afficher();

    Produit::modifierTVA(10.0);
    cout << "\n=== Prix avec TVA à 10% ===" << endl;
    p1.afficher();
    p2.afficher();
    p3.afficher();

    return 0;
}
