//
//  main.cpp
//  Exm1p3_salvadorMacias
//
//  Created by salvador macias on 22/08/2025.
//

#include "Carro.h"
#include <iostream>
#include <vector>
#include <iomanip>
#include "cstdlib"


using namespace std;

vector<Carro>carros;



void reservarEspacioDelTriangulo(int tamano){
    int** triangulo = new int*[tamano];
    for (int i = 0; i < tamano; i++) {
        triangulo[i] = new int[i + 1];
    }
    
}
void generarTrianguloPascal(int tamano) {
    int** triangulo = new int*[tamano];
    for (int i = 0; i < tamano; i++) {
        triangulo[i][0] = triangulo[i][i]!= 1;
       
    }
}

void imprimirTrianguloPascal(int** triangulo, int tamanio) {
    
}

void liberarMemoria(int** triangulo, int tamanio){
    
}

void triangulo_dePascal(){
   // reservarEspacioDelTriangulo(int tamano);
    //generarTrianguloPascal(int tamano);
}

void estacionamiento(){
    int tamano;
    int filas;
    int columnas;
    cout<<"ingrese el tamano del estacionamiento (mayor a 3): "<<endl;
    cin>>tamano;
    columnas=tamano;
    filas=tamano;
    
    vector<vector<int>> matriz(tamano, vector<int>(tamano));
    if (tamano>3) {
        
        for (int i = 0; i < tamano; i++) {
            for (int j = 0; j < tamano; j++) {
                matriz[i][j] = (i + 1) * (j + 1);
            }
        }
        
        cout<<"---estacionamiento---"<<endl;
        for (int i = 0; i < filas; i++) {
            for (int j = 0; j < columnas; j++) {
                cout << "[" << "" << "]";
            }
            cout << endl;
        }
    }else{
        cout<<"el tamano ingresado es invalido "<<endl<<endl;
    }
    int opc_menuEstacionamiento;
    bool salidaEstacionamiento =false;
    do {
        cout<<"---opciones---"<<endl;
        cout<<"1.nuevo carro"<<endl;
        cout<<"2.ingresar carro al estacionamiento"<<endl;
        cout<<"3.sacar carro del estacionamiento "<<endl;
        cout<<"4.ver carros creados sin ingresar"<<endl;
        cout<<"5.salir"<<endl;
        cout<<"---opciones--"<<endl;
        cin>>opc_menuEstacionamiento;
        switch (opc_menuEstacionamiento) {
            case 1:
            {
                string tipo;
                string color;
                float saldo;
                cout<<"Ingrese tipo de carro: "<<endl;
                cin >> tipo;
                cout<<"Ingrese color del carro: "<<endl;
                cin >> color;
                cout<<"Ingrese saldo del carro: "<<endl;
                cin>> saldo;
                
                carros.push_back(Carro(tipo, color, saldo));
                cout<<"carro creado y listo para ingresar"<<endl;
                
            }
                break;
                
            case 2:
            {
                if (carros.empty()) {
                    cout<<"no hay carros creados sin ingresar"<<endl;
                }else{
                    cout<<"--carros creados sin ingresar--"<<endl;
                    for (int i=0; i<carros.size(); i++) {
                        cout<<i<<" )"<< "tipo de carro: "<<carros[i].getTipo()<<
                        endl<<"color del carro:"<<carros[i].getColor()<<endl
                        <<"saldo del carro: "<<carros[i].getSaldo()<<endl<<endl;
                    }
                    int pos;
                    cout<< "seleccione el numero del carro para ingresar: ";
                    cin >>pos;
                    for (int i = 0; i < filas; i++) {
                        for (int j = 0; j < columnas; j++) {
                            matriz[i][j] = (i + 1) * (j + 1);
                        }
                    }
                    
                    cout<<"---estacionamiento---"<<endl;
                    for (int i = 0; i < filas; i++) {
                        for (int j = 0; j < columnas; j++) {
                            
                            if (j!=0&&i!=0) {
                                cout << "[" << "" << "]";
                            }else{
                                cout << "[" << carros[pos].getTipo() << "]";
                            }
                            //cout << "[" << carros[pos].getTipo() << "]";
                            
                        }
                        cout << endl;
                    }
                    
                }
                
            }
                break;
            case 3:
            {
                if (carros.empty()) {
                    cout<<"no hay carros para sacar del estacionamiento"<<endl<<endl;
                }else{
                    string resp;
                    cout<<"ingrese fila del carro a sacar:"<<endl;
                    cin>>filas;
                    cout<<"ingrese columna del carro a sacar:"<<endl;
                    cin>>columnas;
                    cout<<"carro encontrado: "<<carros.at(carros.size()-1).getTipo()
                    <<" "<<carros.at(carros.size()-1).getColor()<<" "
                    <<carros.at(carros.size()-1).getSaldo()<<endl;
                    cout<<"el carro debe de pagar antes de salir: "<<endl;
                    cout<<"desea pagar ahora (s\n)?"<<endl;
                    cin>>resp;
                    if (resp.find("s")&&carros.at(carros.size()-1).getSaldo()>0) {
                        cout<<"pago realizado con exito"<<endl;
                        cout<<"carro retirado del estacionamiento"<<endl<<endl;
                        cout<<"---estacionamiento---"<<endl;
                        for (int i = 0; i < filas; i++) {
                            for (int j = 0; j < columnas; j++) {
                                cout << "[" << "" << "]";
                                
                            }
                            cout << endl;
                        }
                        
                    }else{
                        cout<<"el carro debe realizar el pago"<<endl;
                    }
                    
                    
                }
                
                
            }
                
                break;
            case 4:
            {
                if (carros.empty()) {
                    cout<<"no hay carros creados sin ingresar"<<endl;
                }else{
                    cout<<"--carros creados sin ingresar--"<<endl;
                    for (int i=0; i<carros.size(); i++) {
                        cout<<i<<" )"<< "tipo de carro: "<<carros[i].getTipo()<<
                        endl<<"color del carro:"<<carros[i].getColor()<<endl
                        <<"saldo del carro: "<<carros[i].getSaldo()<<endl<<endl;
                    }
                }
                
                
            }
                break;
            case 5:
            {
                cout<<"regresando al menu principal"<<endl;
                salidaEstacionamiento=true;
                
            }
                break;
            default:
                cout<<"opcion ingresada es invalida"<<endl;
                break;
        }
        
    } while (salidaEstacionamiento!=true);
    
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
                int tamano;
                cout<<"ingrese tamano: "<<endl;
                cin>>tamano;
                if (tamano>=3&&tamano<6) {
                    vector<vector<int>> matriz(tamano, vector<int>(tamano));
                    
                    for (int i = 0; i < tamano; i++) {
                        for (int j = 0; j < tamano; j++) {
                            matriz[i][j] = (i + 1) * (j + 1);
                        }
                    }
                    
                    for (int i = 0; i < tamano; i++) {
                        for (int j = 0; j < tamano; j++) {
                            cout << "[" << "" << "]";
                        }
                        cout << endl;
                    }
                }else{
                    cout<<"el tamano ingresado es invalido "<<endl<<endl;
                }
                
               // triangulo_dePascal();
                //generarTrianguloPascal( tamano);
                
                
                
            }
                break;
            case 2:
            {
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
