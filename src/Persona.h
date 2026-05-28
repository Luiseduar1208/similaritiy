#ifndef _PERSONA
#define _PERSONA
#include <string>
#define CANT 30 /**< Cantidad */
using namespace std;

class Persona{
    private:
    string nombre; /**< nombre */
    int* respuestas; /**< respuestas */
    int id;

    void clonar(const Persona&); /**< Metodo auxiliar para clonar */

    public:
    Persona(); /**< Constructor por omision */
    Persona(string, int[]); /**< Constructor que recibe el nombre y el vector */
    Persona(double* respuestas); /**< A base de un centroide crea una persona nueva */
    Persona(const Persona&); /**< Constructor por copia */
    ~Persona(); /**< Destruye las respuetas */

    Persona& operator=(const Persona&); /**<sobrecarga de asignacion */

    string getNombre(); /**< Getter */
    void setNombre(string);

    int* getRespuestas(); /**< Getter */
    void setRespuestas(int*);

    int getId();
    void setId(int);

    int getAt(int);
};

#endif