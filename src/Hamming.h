#ifndef _HAMMING
#define _HAMMING
#include "Persona.h"
#include <cmath>

template <class T> class Hamming {
    private:
    T distancia; /**<distancia */

    public:
    Hamming(){ // Constructor por omision
        distancia = 0;
    }

    Hamming(Persona& persona1, Persona& persona2){ // Constructor que asigna a la distancia el metodo entre dos personas
        distancia = calcularDistancia(persona1,persona2);
    }

    T calcularDistancia(Persona& persona1, Persona& persona2){ // Calcula la distancia entre dos perfiles
        T dato = 0; 
        for (int i = 0; i < CANT; i++) {
            dato += (persona1.getAt(i) == persona2.getAt(i));
        }
        return dato;
    }
    
    T getDistancia(){ // getter
        return distancia;
    }

};

#endif