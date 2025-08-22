//
//  Carro.cpp
//  Exm1p3_salvadorMacias
//
//  Created by salvador macias on 22/08/2025.
//

#include "Carro.h"
#include <iostream>
 



Carro::Carro(string t, string c, float s) {
    tipo = t;
    color = c;
    saldo =s;
}


string Carro::getTipo(){
    return tipo;
}

string Carro::getColor(){
    return color;
}

int Carro::getSaldo(){
    return saldo;
}

// Setters


void Carro::setTipo(string t){
    tipo=t;
}

void Carro::setColor(string c){
    color=c;
}

void Carro::setSaldo(float s){
    saldo=s;
}

void Carro::pagar(){
    cout<<"hola xd"<<endl;
}

void Carro::representacion(){
    cout<<"hola xd"<<endl;
}

void Carro::ingresarCarro(){
    cout<<"hola xd"<<endl;
}

void Carro::retirarCarro(){
    cout<<"hola xdx"<<endl;
}
