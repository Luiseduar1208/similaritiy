#ifndef _EUCLIDIANA
#define _EUCLIDIANA
#include "Persona.h"
#include <cmath>

template <class T> class Euclidiana {
    private:
    T distancia; /**<distancia */

    public:
    Euclidiana(){ // Constructor por omision
        distancia = 0;
    }

    Euclidiana(Persona& persona1, Persona& persona2){ // Constructor que asigna a la distancia el metodo entre dos personas
        distancia = calcularDistancia(persona1,persona2);
    }

    T calcularDistancia(Persona& persona1, Persona& persona2){ // Calcula la distancia entre dos perfiles
        T dato = 0; 
        for (int i = 0; i < CANT; i++) {
            T datoAux = pow(persona1.getAt(i) - persona2.getAt(i) , 2);
            dato += datoAux;
        }
        T total = sqrt(dato);
        return total;
    }
    
    T getDistancia(){ // getter
        return distancia;
    }

};

#endif