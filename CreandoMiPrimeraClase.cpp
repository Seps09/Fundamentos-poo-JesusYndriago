#include <iostream>
#include <string>


class Coche{

private:    //Atributos
    std::string fabricante;
    int cilindraje;
    int potencia;
    std::string color;
    double precio;


//Métodos
public:
    void encender(){
        std::cout <<"El coche está encendido\n" << std::endl;
    }

    void acelerar(){
        std::cout <<"El coche está en marcha\n" << std::endl;
    }

    void frenar(){
        std::cout <<"El coche freno\n" << std::endl;
    }

    void girar(){
        std::cout <<"el auto giró\n" << std::endl;
    }

    void Setfabricante(std::string fabricante){
        this->fabricante = fabricante;
    }


    std::string Getfabricante(){
        return this->fabricante;
    }

    void SetCilindriaje(int cilindraje){
        this->cilindraje = cilindraje;
    }

    
    int GetCilindriaje(){
        return this->cilindraje;
    }

};


int main(){
 
    //primer Objeto
    Coche CocheJose;
    //segundo Objeto
    Coche CocheMaria;

    /*CocheJose.Setfabricante("Toyota");
    CocheJose.SetCilindriaje(1600);

    std::cout << "El fabricante es: " << CocheJose.Getfabricante() << std::endl;
    std::cout << "El Cilindraje es: " << CocheJose.GetCilindriaje() << std::endl;
    */

    Coche* ptrCocheJose = &CocheJose;
    Coche* ptrCocheMaria = &CocheMaria;

    ptrCocheJose->SetCilindriaje(1600);
    std::cout << "El Cilindraje es: " << ptrCocheJose->GetCilindriaje() << std::endl;

    return 0;
}