#ifndef _EUCLIDIANA
#define _EUCLIDIANA
#include "Persona.h"
#include <cmath>

/**
 * @file Euclidiana.h
 * @class Euclidiana
 * @brief Clase que se encarga de calcular la distancia de Euclidiana
 */
template <class T> class Euclidiana {
    private:
    T distancia; /**<distancia */

    public:
    Euclidiana(){ /**< Constructor por omision */ 
        distancia = 0;
    }

    /**
     * @brief Constructor que recibe dos personas para calcular su distancia
     * @param Persona por referencia
     * @param Persona por referencia
     */
    Euclidiana(Persona& persona1, Persona& persona2){ 
        distancia = calcularDistancia(persona1,persona2);
    }

     /**
     * @brief Calcula la distancia entre las dos personas, emula la formula de distancia Euclidiana
     * @param Persona por referencia
     * @param Persona por referencia
     * @return Distancia tipo T
     */
    T calcularDistancia(Persona& persona1, Persona& persona2){ 
        T dato = 0; 
        for (int i = 0; i < CANT; i++) {
            T datoAux = pow(persona1.getAt(i) - persona2.getAt(i) , 2);
            dato += datoAux;
        }
        T total = sqrt(dato);
        return total;
    }
    
};

#endif