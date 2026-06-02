#ifndef _HAMMING
#define _HAMMING
#include "Persona.h"
#include <cmath>

/**
 * @file Hamming.h
 * @class Hamming
 * @brief Clase que se encarga de calcular la distancia de Hamming
 */
template <class T> class Hamming {
    private:
    T distancia; /**<distancia */

    public:
    Hamming(){ /**< Constructor por omision */ 
        distancia = 0;
    }

    /**
     * @brief Constructor que recibe dos personas para calcular su distancia
     * @param Persona por referencia
     * @param Persona por referencia
     */
    Hamming(Persona& persona1, Persona& persona2){ 
        distancia = calcularDistancia(persona1,persona2);
    }

     /**
     * @brief Calcula la distancia entre las dos personas, emula la formula de Hamming
     * @param Persona por referencia
     * @param Persona por referencia
     * @return Dato de tipo T
     */
    T calcularDistancia(Persona& persona1, Persona& persona2){ 
        T dato = 0; 
        for (int i = 0; i < CANT; i++) {
            dato += (persona1.getAt(i) == persona2.getAt(i));
        }
        return dato;
    }

};

#endif