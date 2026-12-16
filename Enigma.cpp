#include "Enigma.hpp"

using namespace std;

Enigma::Enigma(string rotor1) {
    _rotor1 = rotor1;
}

void Enigma::encode() {
    _cipher = "";
    int decalage = 0;

    for (size_t i = 0; i < _plain.size(); i++) {
        char c = _plain[i];
        if (c >= 'a' && c <= 'z') {
            int pos = (c - 'a' + decalage) % 26;
            _cipher += _rotor1[pos];
            decalage = (decalage + 1) % 26;
        } else {
            _cipher += c;
        }
    }
}

void Enigma::decode() {
    _plain = "";
    int decalage = 0;

    for (size_t i = 0; i < _cipher.size(); i++) {
        char c = _cipher[i];
        if (c >= 'a' && c <= 'z') {
            int pos = _rotor1.find(c);
            int lettre = (pos - decalage + 26) % 26;
            _plain += ('a' + lettre);
            decalage = (decalage + 1) % 26;
        } else {
            _plain += c;
        }
    }
}