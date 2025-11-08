#include <iostream>
#include <string>
using namespace std;

class Utilisateur {
private:
    string nom;
    string role;
    static int nbUtilisateursConnectes;

public:
    Utilisateur(string n, string r) : nom(n), role(r) {
        nbUtilisateursConnectes++;
        cout << nom << " (" << role << ") s'est connecté. ";
        cout << "Utilisateurs connectés : " << nbUtilisateursConnectes << endl;
    }

    ~Utilisateur() {
        nbUtilisateursConnectes--;
        cout << nom << " s'est déconnecté. ";
        cout << "Utilisateurs connectés : " << nbUtilisateursConnectes << endl;
    }

    static int getNbUtilisateursConnectes() {
        return nbUtilisateursConnectes;
    }
};

int Utilisateur::nbUtilisateursConnectes = 0;

int main() {
    cout << "Utilisateurs connectés : " << Utilisateur::getNbUtilisateursConnectes() << endl;

    Utilisateur u1("Ali", "admin");
    Utilisateur u2("Sara", "visiteur");
    Utilisateur u3("Omar", "éditeur");

    cout << "\nNombre actuel : " << Utilisateur::getNbUtilisateursConnectes() << endl;

    {
        Utilisateur u4("Lina", "modérateur");
        cout << "Nombre actuel : " << Utilisateur::getNbUtilisateursConnectes() << endl;
    }

    cout << "\nAprès destruction de Lina : " << Utilisateur::getNbUtilisateursConnectes() << endl;

    return 0;
}
