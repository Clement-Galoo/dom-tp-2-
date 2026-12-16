#ifndef ENIGMA_HPP
#define ENIGMA_HPP

#include "Encrypt.hpp"
#include <string>

class Enigma : public Encrypt {
private:
    std::string _rotor1;
    std::string _rotor2;

public:
    Enigma(std::string rotor1 = "ekmflgdqvzntowyhxuspaibrcj",
           std::string rotor2 = "ajdksiruxblhwtmcqgznpyfvoe");
    virtual ~Enigma() {}

    void encode() override;
    void decode() override;
};

#endif