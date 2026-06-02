#include "Lista.h"
#include "Persona.h"
#include "Grupo.h"
#include "Master.h"

#include <cstdlib>
#include <ctime>

void Master::inicializar() {
  Lista<int> indicesUsados;
  srand(time(0));

  for (int i = 0; i < k; i++) {

    int aleatorio = rand() % personas.getSize(); 

    Persona centroide = personas.getAt(aleatorio);

    double* centroideCast = new double[CANT];
    for (int j = 0; j < CANT; j++) {
      centroideCast[j] = (double) centroide.getAt(j);
    }

    
    int usado = 0;

    for (int j = 0; j < indicesUsados.getSize(); j++) {
      if (centroide.getId() == indicesUsados.getAt(j)) {
        usado = 1;
      }
    }
    if (usado == 1) {
      i--;
      delete[] centroideCast;
    } else {

      indicesUsados.push_back(centroide.getId());

      Grupo g;
      g.setCentroide(centroideCast);

      grupos.push_back(g);

      
      delete[] centroideCast;
    }
    
  }
}

int Master::asignar() {
  if (!grupos.isEmpty()) {
    for (int i = 0; i < k; i++) {
      grupos.getAt(i).limpiarMiembros();
    }
  }

  int cambios = 0;

  for (int i = 0; i < personas.getSize(); i++) {
    Persona p = personas.getAt(i);
    double minimo = 0;
    int idxGrupo;
    for (int j = 0; j < grupos.getSize(); j++) {
      Grupo g = grupos.getAt(j);
      Persona centroide(g.getCentroide());
      double d = g.calcularUnaDistancia(p, centroide, metrica);
      if (minimo == 0  || minimo > d) {
        minimo = d;
        idxGrupo = j;
      }

    }
    grupos.getAt(idxGrupo).addMiembro(p.getId());

    if (asignaciones[p.getId()] != idxGrupo) {
      cambios++;
      asignaciones[p.getId()] = idxGrupo;
    }
    
  }
  
  return cambios;

}

void Master::recalcular() {
  for (int i = 0; i < grupos.getSize(); i++) {
    grupos.getAt(i).recalcularCentroide(personas);
  }
}

Master::Master(Lista<Persona>& personas, int k, int metrica) : personas(personas) {
    this->k = k;
    this->metrica = metrica;
    asignaciones = new int[personas.getSize()];
    for (int i = 0; i < personas.getSize(); i++) {
        asignaciones[i] = -1;
    }
}

Master::~Master() {
  delete[] asignaciones;
}

void Master::ejecutar() {
  inicializar();

  int cambios = 0; 
  int veces = 0;
  while (cambios != 0 || veces == 0) {

    cambios = asignar();
    recalcular();
    veces++;
  }
}

Lista<Persona>& Master::buscarMasSimilar(string nombre, int cuantos) {
  int id = 0;
  for (int i = 0; i < personas.getSize(); i++) {
    if (personas.getAt(i).getNombre() == nombre ) {
      id = personas.getAt(i).getId();
    }
  }

  int idxGrupo = asignaciones[id];
  grupos.getAt(idxGrupo).calcularDistancias(personas, metrica);
  return grupos.getAt(idxGrupo).buscarMasSimilar(id, personas, cuantos);
  
}