#include "Enigma.hpp"
#include <stdexcept>
#include <cctype>

Enigma::Enigma(const std::string& rotor1) {
    if (!isValidKey(rotor1)) {
        throw std::invalid_argument("La clé du rotor doit contenir exactement les 26 lettres minuscules sans doublon.");
    }
    _rotor1 = rotor1;
}

bool Enigma::isValidKey(const std::string& key) const {
    if (key.length() != 26) {
        return false;
    }
    bool seen[26] = {false};
    for (char c : key) {
        if (c < 'a' || c > 'z') {
            return false;
        }
        if (seen[c - 'a']) {
            return false;
        }
        seen[c - 'a'] = true;
    }
    return true;
}

void Enigma::encode() {
    _cipher.clear();
    int offset = 0;

    for (char c : _plain) {
        if (c >= 'a' && c <= 'z') {
            int idx = (c - 'a' + offset) % 26;
            _cipher += _rotor1[idx];
            offset = (offset + 1) % 26;
        } else {
            _cipher += c;
        }
    }
}

void Enigma::decode() {
    _plain.clear();
    int offset = 0;

    for (char c : _cipher) {
        if (c >= 'a' && c <= 'z') {
            size_t pos = _rotor1.find(c);
            int idx = (static_cast<int>(pos) - offset + 26) % 26;
            _plain += static_cast<char>('a' + idx);
            offset = (offset + 1) % 26;
        } else {
            _plain += c;
        }
    }
}