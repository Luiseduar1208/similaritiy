#include "Lector.h"
#include "Persona.h"
#include <iostream>
#include <sstream>
#include <fstream>
#include <string>
using namespace std;

Lector::Lector(string name) {
  archivo.open(name);
  string header;
  getline(archivo, header); //SE SALTA EL ENCABEZADO
}

int Lector::isOpen() {
  return archivo.is_open();
}

int Lector::eof(){
	return archivo.eof();
}

Persona Lector::leerPersonaAux(int i) {
  Persona p;
  string linea;
  if (getline(archivo, linea)) {
    stringstream ss(linea);
    char name[100];
    ss.getline(name, 100, ',');

    p.setNombre(name);

    char respuesta[2];
    int* respuestas = new int[CANT];
    for (int i = 0; i < CANT; i++) {
      ss.getline(respuesta, 2, ',');
      respuestas[i] = (respuesta[0] - '0');
    }

    p.setRespuestas(respuestas);

    delete[] respuestas;

    p.setId(i);
  }
  return p;
}

Lista<Persona> Lector::cargarListaPersonas() {
  Lista<Persona> l;
  int i = 0;
  Persona p = leerPersonaAux(i);

  while (p.getNombre() != "") {
    l.push_back(p);
    i++;
    p = leerPersonaAux(i);
  }
  return l;
}

void Lector::close() {
  archivo.close();
}