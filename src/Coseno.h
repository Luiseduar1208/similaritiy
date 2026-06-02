#ifndef _COSENO
#define _COSENO
#include "Persona.h"
#include <cmath>

/**
 * @file Coseno.h
 * @class Coseno
 * @brief Clase que se encarga de calcular la distancia de Coseno
 */
template <class T> class Coseno {
    private:
    T distancia; /**<distancia */

    public:
    Coseno(){ /**< Constructor por omision */ 
        distancia = 0;
    }

    /**
     * @brief Constructor que recibe dos personas para calcular su distancia
     * @param Persona por referencia
     * @param Persona por referencia
     */
    Coseno(Persona& persona1, Persona& persona2){
        distancia = calcularDistancia(persona1,persona2);
    }

    /**
     * @brief Calcula la distancia entre las dos personas
     * @param Persona por referencia
     * @param Persona por referencia
     * @return Distancia tipo T
     */
    T calcularDistancia(Persona& persona1, Persona& persona2){ 
        T dato = 0;
        dato = sumatoria(persona1, persona2);
        return dato;
    }

    /**
     * @brief Metodo que emula la formula del Coseno 
     * @param Persona por referencia
     * @param Persona por referencia
     * @return total tipo T
     */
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

    /**
     * @brief Metodo auxiliar que saca la sumatoria para el denominador
     * @param Persona por referencia
     * @return Denominador tipo T
     */
    T sumatoriaAux(Persona& p) {
        T denominador = 0;
        for (int i = 0; i < CANT; i++) {
            denominador += p.getAt(i) * p.getAt(i);
        }

        return denominador;
    }

};

#endif