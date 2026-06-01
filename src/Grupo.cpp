#include "Lista.h"
#include "Persona.h"
#include "Matriz.h"
#include "Grupo.h"
#include "Euclidiana.h"
#include "Manhattan.h"
#include "Coseno.h"
#include "Hamming.h" 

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

int Grupo::getCantMiembros() {
  return miembros.getSize();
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

double Grupo::calcularUnaDistancia(Persona& p1, Persona& p2, int metrica) {
  double d = 0.0;
  if (metrica == 1) {
    Hamming<double> h;
    d = h.calcularDistancia(p1, p2);
  } else {
    if (metrica == 2) {
      Manhattan<double> m;
      d = m.calcularDistancia(p1, p2);
  } else {
    if (metrica == 3) {
      Coseno<double> c;
      d = c.calcularDistancia(p1,p2);
  } else {
    if (metrica == 4) {
      Euclidiana<double> e;
      d = e.calcularDistancia(p1,p2);
  }
    }
      }
  }
  return d;
}

void Grupo::calcularDistancias(Lista<Persona>& personas, int metrica) {
  distancias = Matriz<double>(personas.getSize());

  for (int i = 0; i < miembros.getSize(); i++) {
    int indice = miembros.getAt(i);
    Persona& p1 = personas.getAt(indice);

    for (int j = 0; j < miembros.getSize(); j++) {
      int indice2 = miembros.getAt(j);
      Persona& p2 = personas.getAt(indice2);
      double d = calcularUnaDistancia(p1, p2, metrica);
      distancias.set(p1.getId(),p2.getId(), d);
    }
  }
}

Persona& Grupo::buscarMasSimilar(int suId, Lista<Persona>& personas) {
  double minimo = distancias.get(suId, miembros.getAt(0));
  int idMasSimilar = miembros.getAt(0);

  for (int i = 0; i < miembros.getSize(); i++) {
    int idMiembro = miembros.getAt(i);

    if (!(idMiembro == suId)) {
      double d = distancias.get(suId, idMiembro);

      if (minimo > d) {
        minimo = d;
        idMasSimilar = idMiembro;
      }
    } 
  }

  Persona& personaMasSimilar = personas.getAt(idMasSimilar);

  return personaMasSimilar;
}