#include <iostream>

/**
 * 
 * Implementación del Doxygen
 * @brief Crear clase de tipo Car y subir velocidad
 * @param speed speed es variable de velocidad
 * @return Retorna Velocidad + 10.
 */

class Car{

    public:
        int speed;
            void accelerate(){

                speed = speed + 10;
                std::cout << "Velocidad es: " << speed;
            }

};

int main(){

    return 0;
}