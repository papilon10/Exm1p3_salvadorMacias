//
//  main.cpp
//  Exm1p3_salvadorMacias
//
//  Created by salvador macias on 22/08/2025.
//

#include <iostream>
using namespace std;

void triangulo_dePascal(){
    
}

void estacionamiento(){
    
}

void menu(){
    int opc_menu;
    bool salida_menu=false;
    do {
        cout<<"---menu---"<<endl;
        cout<<"1. triangulo de pascal"<<endl;
        cout<<"2. estacionamiento"<<endl;
        cout<<"3.salir"<<endl;
        cin>> opc_menu;
        switch (opc_menu) {
            case 1:
                {
                    cout<<"a"<<endl;
                    triangulo_dePascal();
                    
                }
                break;
            case 2:
                {
                    cout<<"b"<<endl;
                    estacionamiento();
                }
                break;
            case 3:
                {
                    cout<<"abandonando el programa"<<endl;
                    salida_menu=true;
                }
                break;
                
            default:
                cout<<"opcion ingreseada es invalida"<<endl;
                break;
        }
        
        
    } while (salida_menu !=true);
}


int main(int argc, const char * argv[]) {
    menu();
    return 0;
}
