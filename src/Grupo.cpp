#include "Lista.h"
#include "Persona.h"
#include "Grupo.h"

void Grupo::init() {
  centroide = new double[CANT];
    for (int i = 0; i < CANT; i++) {
      centroide[i] = 0.0;
    
    }
}

void Grupo::lib() {
  delete[] centroide;
  
}

void Grupo::clone(const Grupo& other) {
  this->init();
  for (int i = 0; i < CANT; i++) {
    this->centroide[i] = other.centroide[i];
  
  }
  this->miembros = other.miembros;

}

Grupo::Grupo() {
  init();
}

Grupo::~Grupo() {
  lib();


}

Grupo::Grupo(const Grupo& other) {
  clone(other);

}

Grupo& Grupo::operator=(const Grupo& other) {
  this->lib();
  clone(other);
  return *this;

}

void Grupo::addMiembro(int idx) {
  miembros.push_back(idx);

}

void Grupo::limpiarMiembros() {
  while (!miembros.isEmpty()) {
    miembros.pop();
  }

}

Lista<int>& Grupo::getMiembros() {
  return miembros;

}

double* Grupo::getCentroide() {
  return centroide;

}

void Grupo::setCentroide(double* c) {
  for (int i = 0; i < CANT; i++) {
      centroide[i] = c[i];
    
    }
}

void Grupo::recalcularCentroide(Lista<Persona>& personas) {
  for (int i = 0; i < CANT; i++) {
    double sumaTotal = 0;
    for (int j = 0; j < miembros.getSize(); j++) {
      sumaTotal += personas.getAt(miembros.getAt(j)).getAt(i);
    }
    double promedio = sumaTotal / miembros.getSize();
    centroide[i] = promedio;
  }
}