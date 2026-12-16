#include "Enigma.hpp"

using namespace std;

Enigma::Enigma(string rotor1, string rotor2) {
    _rotor1 = rotor1;
    _rotor2 = rotor2;
}

void Enigma::encode() {
    _cipher = "";
    int decalage1 = 0;
    int decalage2 = 0;

    for (size_t i = 0; i < _plain.size(); i++) {
        char c = _plain[i];
        if (c >= 'a' && c <= 'z') {
            // Passage dans le 1er rotor
            int pos1 = (c - 'a' + decalage1) % 26;
            char c1 = _rotor1[pos1];

            // Passage dans le 2eme rotor
            int pos2 = (c1 - 'a' + decalage2) % 26;
            char c2 = _rotor2[pos2];

            _cipher += c2;

            // Rotation des rotors
            decalage1++;
            if (decalage1 == 26) {
                decalage1 = 0;
                decalage2 = (decalage2 + 1) % 26;
            }
        } else {
            _cipher += c;
        }
    }
}

void Enigma::decode() {
    _plain = "";
    int decalage1 = 0;
    int decalage2 = 0;

    for (size_t i = 0; i < _cipher.size(); i++) {
        char c = _cipher[i];
        if (c >= 'a' && c <= 'z') {
            // Passage inverse dans le 2eme rotor
            int pos2 = _rotor2.find(c);
            int idx2 = (pos2 - decalage2 + 26) % 26;
            char c1 = 'a' + idx2;

            // Passage inverse dans le 1er rotor
            int pos1 = _rotor1.find(c1);
            int idx1 = (pos1 - decalage1 + 26) % 26;
            char orig = 'a' + idx1;

            _plain += orig;

            // Rotation des rotors (identique a l'encodage)
            decalage1++;
            if (decalage1 == 26) {
                decalage1 = 0;
                decalage2 = (decalage2 + 1) % 26;
            }
        } else {
            _plain += c;
        }
    }
}