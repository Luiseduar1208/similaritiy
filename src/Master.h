#ifndef _MASTER
#define _MASTER

#include "Lista.h"
#include "Persona.h"
#include "Grupo.h"

class Master {
  private:
    Lista<Grupo> grupos;
    Lista<Persona>& personas;
    int k;
    int metrica;
    int* asignaciones;

    void inicializar();
    int asignar();
    void recalcular();
    
  public:
    Master(Lista<Persona>& , int, int);
    ~Master();

    void ejecutar();
    Lista<Persona>& buscarMasSimilar(string, int); 
};

#endif