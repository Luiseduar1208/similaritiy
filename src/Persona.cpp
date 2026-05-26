#include "Persona.h"
#include <string>
using namespace std;

Persona::Persona(){
    nombre = "";
    respuestas = 0;
}

void Persona::clonar(const Persona& otra){
    this->nombre = otra.nombre;
    this->respuestas = new int[CANT];
    for(int i = 0; i < CANT; ++i){
        this->respuestas[i] = otra.respuestas[i];
    }
}

Persona::Persona(string nombre, int respuestas[]){
    this->nombre = nombre;
    this->respuestas = new int[CANT];
    for(int i = 0; i < CANT; ++i){
        this->respuestas[i] = respuestas[i];
    }
}

Persona::Persona(const Persona& otra){
    clonar(otra);
}

Persona::~Persona(){
    delete[] respuestas;
}

Persona& Persona::operator=(const Persona& otra){
    if(nombre != "" && respuestas){
        nombre = "";
        delete[] respuestas;
    }
    clonar(otra);
}

string Persona::getNombre(){
    return nombre;
}

int* Persona::getRespuestas(){
    return respuestas;
}

int Persona::getAt(int i) {
    return respuestas[i];
}

