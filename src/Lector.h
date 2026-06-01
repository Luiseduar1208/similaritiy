#ifndef _LECTOR
#define _LECTOR

#include "Persona.h"
#include "Lista.h"
#include <iostream>
#include <sstream>
#include <fstream>
#include <string>
using namespace std;

class Lector {
  private:
    fstream archivo;
    Persona leerPersonaAux(int i);
  public:
    
    Lector(string);

    void cambiarArchivo(string);

    int eof();

    int isOpen();

    void close();

    Lista<Persona> cargarListaPersonas();
    
};

#endif