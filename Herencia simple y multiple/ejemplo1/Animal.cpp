#include <iostream>

class Animal {
    virtual ~Animal() = default;
    void respirar() const { std::cout << "Respirando..."; }
    };

    struct Perro : public Animal {
        void ladra() const { std::cout << "Guau Guau!"; }
    };

    struct Gato : public Animal {
        void maulla() const { std::cout << "Miau Miau!"; }
    };

    int main() {
        Perro perro;
        Gato gato;

        perro.respirar();
        perro.ladra();

        gato.respirar();
        gato.maulla();

        return 0;
    }   
