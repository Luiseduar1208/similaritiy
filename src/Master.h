#ifndef _MASTER
#define _MASTER

#include "Lista.h"
#include "Persona.h"
#include "Grupo.h"

#define EUCLIDIANA 4
#define COSENO 3
#define MANHATTAN 2
#define HAMMING 1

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
    Master(Lista<Persona>& , int k, int metrica);
    ~Master();

    void ejecutar();
    Persona& buscarMasSimilar(string nombre); 
};

#endif