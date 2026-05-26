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

int Lector::leerPersona(Persona& p) {
  int algoQueLeer = 0;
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

    algoQueLeer = 1;
  }
  return algoQueLeer;
}

void Lector::close() {
  archivo.close();
}