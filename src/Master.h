#ifndef _MASTER
#define _MASTER

#include "Lista.h"
#include "Persona.h"
#include "Grupo.h"

/**
 * @file Master.h
 * @class Master
 * @brief Clase que actua como un app que se ejecuta en el main
 */
class Master {
  private:
    Lista<Grupo> grupos; /**< grupos */
    Lista<Persona>& personas; /**< personas */
    int k; /**< k */
    int metrica; /**< metrica */
    int* asignaciones; /**< asignaciones */

    /**
     * @brief Metodo que inicializa los centroides de manera aleatoria
     */
    void inicializar();

    /**
     * @brief Metodo que asigna a las personas en sus grupos respectivos
     */
    int asignar();

    /**
     * @brief Metodo que recalcula los centroides con los grupos completos
     */
    void recalcular();
    
  public:
    Master(Lista<Persona>& , int, int); /**< Constructor que recibe una lista, la cantidad de grupos y la metrica */
    ~Master(); /**< Destructor del Master */

    /**
     * @brief Ejecuta los metodos incializar(), asignar(), recalcular()
     */
    void ejecutar();

    /**
     * @brief A partir del grupo busca los mas parecidos al nombre digitado
     * @param Nombre de la persona que digita el usuario, de tipo string
     * @param Cantidad de grupos tipo int
     * @return Referencia a la lista de personas
     */
    Lista<Persona>& buscarMasSimilar(string, int); 
};

#endif