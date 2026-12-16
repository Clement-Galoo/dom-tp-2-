#include "Encrypt.hpp"
#include <string>

class Enigma : public Encrypt {
private:
    std::string _rotor1;

public:
    Enigma(std::string rotor1 = "ekmflgdqvzntowyhxuspaibrcj");
    virtual ~Enigma() {}

    void encode() override;
    void decode() override;
};
