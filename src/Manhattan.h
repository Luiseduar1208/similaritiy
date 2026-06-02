#ifndef _MANHATTAN
#define _MANHATTAN
#include "Persona.h"
#include <cmath>

/**
 * @file Manhattan.h
 * @class Manhattan
 * @brief Clase que se encarga de calcular la distancia de Manhattan
 */
template <class T> class Manhattan {
    private:
    T distancia; /**<distancia */

    public:
    Manhattan(){ /**< Constructor por omision */ 
        distancia = 0;
    }

    /**
     * @brief Constructor que recibe dos personas para calcular su distancia
     * @param Persona por referencia
     * @param Persona por referencia
     */
    Manhattan(Persona& persona1, Persona& persona2){ 
        distancia = calcularDistancia(persona1,persona2);
    }

     /**
     * @brief Calcula la distancia entre las dos personas, emula la formula de Manhattan
     * @param Persona por referencia
     * @param Persona por referencia
     * @return Dato de tipo T
     */
    T calcularDistancia(Persona& persona1, Persona& persona2){ 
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

};

#endif

