#include <iostream>
using namespace std;

class Motor {
public:
    void encender() { 
        cout << "Motor encendido" << endl; }
};

// Clase compuesta (Composición)
class Carro {
private:
    Motor motor; // Carro "tiene un" motor
public:
   
    void arrancar() {
        motor.encender();
        cout << "Carro arrancando" << endl;
    }
};

int main() {
    Carro miCarro;
    miCarro.arrancar();
    return 0;
}