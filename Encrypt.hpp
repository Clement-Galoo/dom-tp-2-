#include <string>

class Encrypt {
protected:
    std::string _plain;
    std::string _cipher;

public:
    Encrypt() = default;
    virtual ~Encrypt() = default;

    std::string plain() const;
    std::string cipher() const;

    virtual void encode() = 0;
    virtual void decode() = 0;

    void read(const std::string& filename, bool isCipher = false);
    void write(const std::string& filename, bool isCipher = true) const;
};
