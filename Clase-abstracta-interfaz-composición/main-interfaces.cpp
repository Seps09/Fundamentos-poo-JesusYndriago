#include <iostream>

using namespace std;


// Clase Abstracta
class Vehicle {
public:
    virtual void start() = 0;
};

// Interfaz
class Printable {
public:
    virtual void printInfo() = 0;
};


//Clase carro que hereda estructura de Vehiculo y obliga a tener comportamientos de Printable.
class Car : public Vehicle, public Printable {
public:

    void start() override {
        cout << "Carro encendido" << endl;
    }

    void printInfo() override {
        cout << "Información del carro" << endl;
    }
};

int main() {

    Car car;

    car.start();
    car.printInfo();

    return 0;
}