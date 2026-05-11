#include <iostream>

// Clase abstracta base
class Figura {
public:
    virtual void dibujar() = 0; // Función virtual pura
};

class Circulo : public Figura {
public:
    void dibujar() override { 
        std::cout << "Dibujando Círculo" << std::endl; 
    }
};

class Rectangulo : public Figura {
public:
    void dibujar() override { 
        std::cout << "Dibujando Rectángulo" << std::endl; 
    }
};

int main() {
    // Figura f; // ERROR: No se puede instanciar

    Circulo* formaCuadrado = new Circulo();
    Rectangulo* formaRetangulo = new Rectangulo();
 
    formaCuadrado->dibujar();
    formaRetangulo->dibujar();
    // Limpieza de memoria...
    return 0;   
}