#ifndef _COSENO
#define _COSENO
#include "Persona.h"
#include <cmath>

template <class T> class Coseno {
    private:
    T distancia; /**<distancia */

    public:
    Coseno(){ // Constructor por omision
        distancia = 0;
    }

    Coseno(Persona& persona1, Persona& persona2){ // Constructor que asigna a la distancia el metodo entre dos personas
        distancia = calcularDistancia(persona1,persona2);
    }

    T calcularDistancia(Persona& persona1, Persona& persona2){ // Calcula la distancia entre dos perfiles
        T dato = 0;
        dato = sumatoria(persona1, persona2);
        return dato;
    }
    
    T getDistancia(){ // getter
        return distancia;
    }

    T sumatoria(Persona& persona1, Persona& persona2) {
        T numerador = 0;
        for (int i = 0; i < CANT; i++) {
            numerador += persona1.getAt(i) * persona2.getAt(i); 
        }

        T denominadorX = sumatoriaAux(persona1);

        T denominadorY = sumatoriaAux(persona2);

        T denominador = sqrt(denominadorX) * sqrt(denominadorY);

        T total = 1 - (numerador / denominador);

        return total;
    }

    T sumatoriaAux(Persona& p) {
        T denominador = 0;
        for (int i = 0; i < CANT; i++) {
            denominador += p.getAt(i) * p.getAt(i);
        }

        return denominador;
    }

};

#endif