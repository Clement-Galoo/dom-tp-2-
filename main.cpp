#include "Enigma.hpp"
#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream fichier("message.txt");
    if (fichier) {
        fichier << "test avec deux rotors." << endl;
        fichier << "au bout de 26 lettres, le deuxieme rotor tourne d une position." << endl;
        fichier.close();
    }


    Enigma e1;
    e1.read("message.txt", false);
    e1.encode();
    e1.write("chiffre.txt", true);

    cout << "Message original :" << endl << e1.plain() << endl;
    cout << "Message chiffre :" << endl << e1.cipher() << endl;

    
    Enigma e2;
    e2.read("chiffre.txt", true);
    e2.decode();
    e2.write("dechiffre.txt", false);

    cout << "Message dechiffre :" << endl << e2.plain() << endl;

    if (e1.plain() == e2.plain()) {
        cout << "OK : le chiffrement et le dechiffrement avec 2 rotors fonctionnent." << endl;
    } else {
        cout << "Erreur : les messages sont differents." << endl;
    }

    return 0;
}