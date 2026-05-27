#ifndef GRUPOS_PROYECTO
#define GRUPOS_PROYECTO

#include "Lista.h"
#include "Persona.h"

class Grupo {
  private:
    Lista<int> miembros;
    double* centroide;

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
    double* getCentroide();
    void setCentroide(double*);
    void recalcularCentroide(Lista<Persona>& personas);
};

#endif