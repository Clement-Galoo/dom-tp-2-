#include "Encrypt.hpp"
#include <string>

class Enigma : public Encrypt {
private:
    std::string _rotor1;
    bool isValidKey(const std::string& key) const;

public:
    Enigma(const std::string& rotor1 = "ekmflgdqvzntowyhxuspaibrcj");
    virtual ~Enigma() = default;

    void encode() override;
    void decode() override;
};