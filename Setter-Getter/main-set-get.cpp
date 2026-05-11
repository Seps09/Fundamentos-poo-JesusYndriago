#include <iostream>
#include "string.h"



/**
 * @brief Crea una Clase persona con altura y edad.
 * @param altura Constante de tipo entero Valor 180
 * @param edad  Varaible de tipo entero.
 * 
 */
class Persona{

private:
    const int altura = 180; // Es constante por definición, y solo tiene medoto Getter
    int edad; // Es modificable desde sus metodos Setter y Getter.

public:

    /**
     * @brief Set the Edad object
     * 
     * @param edad siempre mayor a 0
     */
    void setEdad(int edad){
        if (edad >=0)
        {
            this->edad = edad;

        } else {
            std::cout << "Edad Invalida" << std::endl;
        }
    }

    /**
     * @brief Get the Edad object
     * 
     * @return int 
     */
    int getEdad(){
        return this->edad;
    }

    /**
     * @brief Get the Altura object
     * 
     * @return int
     */
    int getAltura(){
        return this->altura;
    }

};

int main()
{
    Persona marco;
    
    return 0;
}


