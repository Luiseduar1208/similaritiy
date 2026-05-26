#ifndef _LECTOR
#define _LECTOR

#include "Persona.h"
#include <iostream>
#include <sstream>
#include <fstream>
#include <string>
using namespace std;

class Lector {
  private:
    fstream archivo;
  public:
    Lector();
    Lector(string);

    int isOpen();

    void close();

    int leerPersona(Persona& p);
    
};

#endif