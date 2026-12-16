#include "Encrypt.hpp"
#include <fstream>
#include <iostream>

using namespace std;

string Encrypt::plain() const {
    return _plain;
}

string Encrypt::cipher() const {
    return _cipher;
}

void Encrypt::read(string filename, bool isCipher) {
    ifstream fichier(filename);
    if (fichier) {
        string contenu = "";
        string ligne;
        while (getline(fichier, ligne)) {
            contenu += ligne + "\n";
        }
        if (isCipher) {
            _cipher = contenu;
        } else {
            _plain = contenu;
        }
        fichier.close();
    } else {
        cout << "Erreur ouverture fichier" << endl;
    }
}

void Encrypt::write(string filename, bool isCipher) const {
    ofstream fichier(filename);
    if (fichier) {
        if (isCipher) {
            fichier << _cipher;
        } else {
            fichier << _plain;
        }
        fichier.close();
    } else {
        cout << "Erreur ecriture fichier" << endl;
    }
}