#ifndef GRUPOS_PROYECTO 
#define GRUPOS_PROYECTO

#include "Lista.h"
#include "Persona.h"
#include "Matriz.h"

/**
 * @file Grupo.h
 * @class Grupo
 * @brief Clase que contiene a las personas parecidas entre si, tambien tiene
 * el metodo para calcular la distancia con otras personas
 */
class Grupo {
  private:
    Lista<int> miembros; /**< miembros */
    double* centroide; /**< centroide */
    Matriz<double> distancias; /**< distancias */
    Lista<Persona> similares; /**< similares */

    /**
     * @brief Recibe un grupo y crea un clon
     * @param Grupo por referencia
     */
    void clone(const Grupo&);

    /**
     * @brief Incializa el grupo
     */
    void init();

    /**
     * @brief Libera la memoria del grupo
     */
    void lib();


  public:

    Grupo(); /**< Constructor por omision */
    ~Grupo(); /**< Destructor del grupo, llama al metodo lib() */
    Grupo(const Grupo&); /**< Constructor por copia */

    /**
     * @brief Sobrecarga del operador de asignacion
     * @param Grupo por referencia
     * @return Referencia a si mismo
     */
    Grupo& operator=(const Grupo&); 

    /**
     * @brief agrega un miembro por referencia
     * @param Indice de la persona en la lista, es tipo int 
     */
    void addMiembro(int);

    /**
     * @brief Borra a los miembros del grupo, liberando memoria
     */
    void limpiarMiembros();

    Lista<int>& getMiembros(); /**< Getter de los miembros */
    int getCantMiembros(); /**< Getter de la cantidad de miembros */

    double* getCentroide(); /** < Getter del centroide */
    void setCentroide(double*); /** < Setter del centroide */

    /**
     * @brief Metodo que recalcula el centroide del grupo cuando este ya esta lleno
     * @param Lista de personas por referencia
     */
    void recalcularCentroide(Lista<Persona>& ); 

    /**
     * @brief Calcula la distancia entre dos personas
     * @param Persona por referencia
     * @param Persona por referencia
     * @param Metrica de tipo int
     * @return Distancia de tipo double
     */
    double calcularUnaDistancia(Persona&, Persona&, int);

    /**
     * @brief Metodo que calcula todas las distancias que pide el usuario
     * @param Lista de personas por referencia
     * @param Metrica de tipo int
     */
    void calcularDistancias(Lista<Persona>&, int);

    /**
     * @brief Metodo que busca las personas mas similares viendo las distancias
     * @param Metrica de tipo int
     * @param Lista de personas por referencia
     * @param Cantidad de busquedas tipo int
     * @return Lista de personas por referencia
     */
    Lista<Persona>& buscarMasSimilar(int, Lista<Persona>&, int);
};

#endif