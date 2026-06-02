#ifndef GRUPOS_PROYECTO 
#define GRUPOS_PROYECTO

#include "Lista.h"
#include "Persona.h"
#include "Matriz.h"

class Grupo {
  private:
    Lista<int> miembros;
    double* centroide;
    Matriz<double> distancias;
    Lista<Persona> similares;

    void clone(const Grupo&);
    void init();
    void lib();


  public:
    Grupo();
    ~Grupo();
    Grupo(const Grupo&);
    Grupo& operator=(const Grupo&);

    void addMiembro(int);
    void limpiarMiembros();

    Lista<int>& getMiembros();
    int getCantMiembros();

    double* getCentroide();
    void setCentroide(double*);
    void recalcularCentroide(Lista<Persona>& );

    double calcularUnaDistancia(Persona&, Persona&, int);
    void calcularDistancias(Lista<Persona>&, int);
    Lista<Persona>& buscarMasSimilar(int, Lista<Persona>&, int);
};

#endif