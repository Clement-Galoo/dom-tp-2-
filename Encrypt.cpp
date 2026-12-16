#include "Encrypt.hpp"
#include <fstream>
#include <iostream>
#include <sstream>

std::string Encrypt::plain() const {
    return _plain;
}

std::string Encrypt::cipher() const {
    return _cipher;
}

void Encrypt::read(const std::string& filename, bool isCipher) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Erreur : impossible d'ouvrir le fichier en lecture : " << filename << std::endl;
        return;
    }

    std::stringstream buffer;
    buffer << file.rdbuf();

    if (isCipher) {
        _cipher = buffer.str();
    } else {
        _plain = buffer.str();
    }
}

void Encrypt::write(const std::string& filename, bool isCipher) const {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Erreur : impossible d'ouvrir le fichier en écriture : " << filename << std::endl;
        return;
    }

    if (isCipher) {
        file << _cipher;
    } else {
        file << _plain;
    }
}