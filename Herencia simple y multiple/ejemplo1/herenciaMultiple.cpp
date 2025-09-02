#include <iostream>


class Volador {
    public:
        virtual ~Volador() = default;
        void volar() const { std::cout << "Volando...\n"; }
};

class Nadador {
    public:
        virtual ~Nadador() = default;
        void nadar() const { std::cout << "Nadando...\n"; }
};

class Pato : public Volador, public Nadador {
    public:
        void volar() const { std::cout << "El pato está volando.\n"; }
        void nadar() const { std::cout << "El pato está nadando.\n"; }
        void graznar() const { std::cout << "Cuac Cuac!\n"; }
};

int main() {
    Pato pato;

    pato.volar();
    pato.nadar();
    pato.graznar();

    return 0;
}
