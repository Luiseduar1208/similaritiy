#ifndef _LECTOR
#define _LECTOR

#include "Persona.h"
#include "Lista.h"
#include <iostream>
#include <sstream>
#include <fstream>
#include <string>
using namespace std;

/**
 * @file Lector.h
 * @class Lector
 * @brief Clase que lee el archivo de las respuestas y crea la lista de personas con su respectivo nombre y respuestas
 */
class Lector {
  private:
    fstream archivo; /** <archivo */

    /**
     * @brief Metodo auxiliar para crear cada persona para la lista
     * @param Indice tipo int
     * @return La persona que va en ese indice de la lista
     */
    Persona leerPersonaAux(int i); 

  public:
    
    /**
     * @brief Constructor que recibe el nombre del archivo
     * @param Nombre tipo string
     */
    Lector(string);

    /**
     * @brief Metodo que cambia el archivo si no encontro el original
     * @param Nombre tipo string
     */
    void cambiarArchivo(string);

    /**
     * @brief Metodo que devuelve 0 si se llgo al final, caso contrario no devuelve 0
     * @return Numero tipo int
     */
    int eof();

    /**
     * @brief Metodo que devuelve un numero != 0 si el archivo esta abierto, caso contrario devuelve 0
     * @return Numero tipo int
     */
    int isOpen();

    /**
     * @brief Metodo que cierra el archivo
     */
    void close();

    /**
     * @brief Metodo que lee el archivo y carga la lista de personas
     * @return Lista de las personas del archivo
     */
    Lista<Persona> cargarListaPersonas();
    
};

#endif