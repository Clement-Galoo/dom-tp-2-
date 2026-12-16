#include "Enigma.hpp"
#include <iostream>
#include <fstream>

using namespace std;

int main() {
    // Creation du fichier de test avec des phrases en minuscules
    ofstream fichier("message.txt");
    if (fichier) {
        fichier << "bonjour alan turing, ceci est un test de la machine enigma." << endl;
        fichier << "chaque lettre fait tourner le rotor." << endl;
        fichier.close();
    }

    // Chiffrement
    Enigma e1;
    e1.read("message.txt", false);
    e1.encode();
    e1.write("chiffre.txt", true);

    cout << "Message original :" << endl << e1.plain() << endl;
    cout << "Message chiffre :" << endl << e1.cipher() << endl;

    // Dechiffrement
    Enigma e2;
    e2.read("chiffre.txt", true);
    e2.decode();
    e2.write("dechiffre.txt", false);

    cout << "Message dechiffre :" << endl << e2.plain() << endl;

    // Verification simple
    if (e1.plain() == e2.plain()) {
        cout << "OK : le message dechiffre est identique." << endl;
    } else {
        cout << "Erreur : les messages sont differents." << endl;
    }

    return 0;
}