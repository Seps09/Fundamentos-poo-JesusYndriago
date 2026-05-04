#include <iostream>

class Vehiculo{

private:
    int modelo;

protected:
    int VelocidadMaxima;
    
public:

    void setModelo(int modelo){
       this->modelo = (modelo<2000 || modelo>2000) ? 2000 : modelo;
    }

    void getModelo(){
        std::cout << "El vehiculo es modelo " << this->modelo << std::endl;
    }

    void setVelocidadMaxim(int velocidadMaxia){
        this->VelocidadMaxima = velocidadMaxia;
    }

};

class Moto : public Vehiculo {
public:
    void mostrarTipo() {
        std::cout << "Motocicleta" << std::endl;
    }

    void mostrarVelocidadMaxima(){
    }

    void getModelo1(){
        std::cout << "Modelo: " << this->modelo<<std::endl;

    }
};

int main(){

    Moto MotoJuan;

    MotoJuan.setModelo(2005);
    MotoJuan.getModelo();
    MotoJuan.mostrarTipo();
    MotoJuan.setVelocidadMaxim(150);
    MotoJuan.mostrarVelocidadMaxima();

    return 0;
}