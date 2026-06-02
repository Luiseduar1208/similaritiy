#ifndef _PERSONA
#define _PERSONA
#include <string>
#define CANT 30 /**< Cantidad */
using namespace std;

/**
 * @file Persona.h
 * @class Persona
 * @brief Perfil que tiene las respuestas de la persona, su nombre y id en la lista
 */

class Persona{
    private:
    string nombre; /**< Nombre de la persona */
    int* respuestas; /**< Respuestas que dio la persona*/
    int id; /**< Id de la persona en la lista, va por orden de aparicion */

    /**
     * @brief Metodo auxiliar para clonar personas
     * @param Persona por referencia
     */
    void clonar(const Persona&); 

    public:

    /**
     * @brief Constructor por omision
     */
    Persona(); 

    /**
     * @brief Constructor que recibe un nombre y vector para inicializar
     * @param String nombre
     * @param int[] vector con las respuestas
     */
    Persona(string, int[]);

    /**
     * @brief A base de un centroide crea una persona nueava
     * @param Puntero de double que tiene un vector
     */
    Persona(double* respuestas);

    /**
     * @brief Constructor por copia
     * @param Persona por referencia
     */
    Persona(const Persona&); 

    /**
     * @brief Destruye las respuestas
     */
    ~Persona();

    /**
     * @brief Sobrecarga del operador de asignacion
     * @param Persona por referencia
     */
    Persona& operator=(const Persona&); 

    string getNombre(); /**< Getter del nombre*/
    void setNombre(string); /**< Setter del nombre */

    void setRespuestas(int*); /**< Setter de las respuestas */

    int getId(); /**< Getter del Id */
    void setId(int); /**< Setter del Id */

    int getAt(int); /**< Getter de una respuesta en especifico */
};

#endif