#include <iostream>


class Animal {
public:
    virtual void hacerSonido() const { //Habilita el polimorfismo del metodo.
        std::cout << "El animal hace un sonido." << std::endl;
    }
};

class Perro : public Animal {
public:
    void hacerSonido() const override { //Sobrescribe el Metodo HacerSonido
        std::cout << "El perro ladra." << std::endl;
    }
};

class Gato : public Animal {
public:
    void hacerSonido() const override {
        std::cout << "El gato maúlla." << std::endl;
    }
};

void main(){


    Animal* miAnimal = new Perro();
    miAnimal->hacerSonido(); // Salida: El perro ladra.

    miAnimal = new Gato();
    miAnimal->hacerSonido(); // Salida: El gato maúlla.


}