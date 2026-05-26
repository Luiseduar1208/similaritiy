#ifndef _MANHATTAN
#define _MANHATTAN
#include "Persona.h"
#include <cmath>

template <class T> class Manhattan {
    private:
    T distancia; /**<distancia */

    public:
    Manhattan(){ // Constructor por omision
        distancia = 0;
    }

    Manhattan(Persona& persona1, Persona& persona2){ // Constructor que asigna a la distancia el metodo entre dos personas
        distancia = calcularDistancia(persona1,persona2);
    }

    T calcularDistancia(Persona& persona1, Persona& persona2){ // Calcula la distancia entre dos perfiles
        T dato = 0;
        for (int i = 0; i < CANT; i++) {
            T datoP1 = persona1.getAt(i);
            T datoP2 = persona2.getAt(i);
            if (datoP1 < datoP2) {
                T aux = datoP1;
                datoP1 = datoP2;
                datoP2 = aux;
            }
            dato += datoP1 - datoP2;
        }
        return dato;
    }
    
    T getDistancia(){ // getter
        return distancia;
    }

};

#endif

