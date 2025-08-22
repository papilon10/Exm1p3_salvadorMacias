#include <iostream>
#include <string>


using namespace std;

class Carro{
    string tipo;
    string color;
    float saldo;
    bool pagado;
    int posicion ;
    
public:
    
    Carro(string t, string c, float s);
 
    
    string getTipo();
    string getColor();
    int getSaldo();
    int getPosicion();

    //~Carro();
    
    void pagar();
    void representacion();
    void ingresarCarro();
    void retirarCarro();
    void setTipo(string t);
    void setColor(string c);
    void setSaldo(float s);

    
    
};
