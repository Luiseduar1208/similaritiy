#include "Persona.h"
#include <string>
using namespace std;

Persona::Persona(){
    nombre = "";
    id = 0;
    this->respuestas = new int[CANT];
}

void Persona::clonar(const Persona& otra){
    this->nombre = otra.nombre;
    this->respuestas = new int[CANT];
    this->id = otra.id;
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

Persona::Persona(double* respuestas) {
    nombre = "centroide";
    this->respuestas = new int[CANT];
    for (int i = 0; i < CANT; i++) {
        this->respuestas[i] = (int) (respuestas[i]);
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
    return *this;
}

string Persona::getNombre(){
    return nombre;
}

void Persona::setNombre(string nombre) {
    this->nombre = nombre;
}

int* Persona::getRespuestas(){
    return respuestas;
}

void Persona::setRespuestas(int* newAns) {
    delete[] respuestas;
    respuestas = new int[CANT];
    for (int i = 0; i < CANT; i++) {
        respuestas[i] = newAns[i];
    }
}

int Persona::getAt(int i) {
    return respuestas[i];
}

int Persona::getId() {
    return id;
}

void Persona::setId(int i) {
    this->id = i;
}

