#ifndef _PLANTILLA_LISTA
#define _PLANTILLA_LISTA
#include<iostream>
using namespace std;

template< class T >

/**
 * @file Lista.h
 * @class Lista
 * @brief Plantilla de lista doblemente enlazada que saca al mayor
 */
class Lista {
	/**
	 * @brief Sobrecarga del operador de insercion para imprimir la lista
	 * @param Referencia al flujo de salida
	 * @param Referencia a la lita por imprimir
	 * @return Referencia al flujo de salida para imprimir la lista
	 * @note Al ser una funcion friend, no pertenece a la clase pero tiene acceso a sus atributos
	 * @relates Lista
	 */
   friend ostream& operator<<( ostream& salida ,Lista & lista ){
	   return lista.imprimir( salida );
   }
   private: 
   
	/**
	 * @class Celda
	 * @brief Cada celda contiene un elemento tipo T
	 */    
    class Celda {
	
      public:
        T elemento; /**< elemento */
        Celda * anterior; /**< anterior */
        Celda * siguiente; /**< siguiente */
        Celda( T elemento ){ /**< Constructor que recibe un dato y lo asigna a la celda */
          this->elemento = elemento;
          this->siguiente = 0;
          this->anterior = 0;
        }	 
    };

    Celda * primera; /** < primera */
	Celda * ultima; /** <ultima */
	int size; /**< size */

	/**
	 * @brief Inicializa la celda con todo nulo
	 */
    void _init(){ 
	    this->primera = 0;
	    this->ultima = 0;	
		this->size = 0;
    }
	  
	/**
	 * @brief Libera la memoria borrando todas las celdas
	 */
	void _liberarMemoria(){
	    Celda * actual = primera;
	    Celda * victima;
	    while(actual){
		    victima = actual;
		    actual = actual->siguiente;
		    delete victima;
	    }	
    }	  

   public:

  	Lista(){ /**< Constructor por omision */
	  _init();
  	}

  	~Lista(){ /**< Destructor de Lista */
    _liberarMemoria();
  	}

	/**
	 * @brief Constructor por copia 
	 * @param Lista por referencia
	 */
	Lista(const Lista & otra){	
    _init();
    if(otra.primera){
      this->primera = new Celda ( otra.primera->elemento );
	    this->ultima = this->primera;
	    Celda * actualThis = this->primera;
	    Celda * actualOtra = otra.primera;
	    while(actualOtra->siguiente){
		    actualThis->siguiente = new Celda( actualOtra->siguiente->elemento);
		    actualThis->siguiente->anterior = actualThis;
		    ultima = actualThis->siguiente;
		    actualThis = actualThis->siguiente;
		    actualOtra = actualOtra->siguiente;
	    }
			this->size = otra.size;
      }
    }

	/**
	 * @brief Sobrecarga del operador de asignacion
	 * @param Lista por referencia
	 * @return Referencia a si mismo
	 */
	Lista& operator=(const Lista & otra){
	  if(this->primera){
   	  _liberarMemoria();
	    _init();
	  }
	  Lista victima( otra );
	  this->primera = victima.primera;
	  this->ultima = victima.ultima;
	  victima.primera = 0;
	  victima.ultima = 0;
	  this->size = otra.size;
	  return *this;
    }
	 
	/**
	 * @brief Agrega un nuevo elemento a la lista que entra como primero
	 * @param Elemento de tipo T
	 * @return Referencia a si mismo
	 */
    Lista& push_back(T elemento){
	  Celda * nueva = new Celda ( elemento );
	  if(!primera){
		  primera = nueva;
		  ultima = nueva;
	  }
	  else {
		  ultima->siguiente = nueva;
		  nueva->anterior = ultima;
		  ultima = nueva;
	  }
		size++;
		return *this;
    }

	/**
	 * @brief Saca al primero de la lista, el segundo se vuelve el primero
	 * Si no hay segunda la lista queda nula
	 */
	void pop() {
		if (primera) {
			Celda* victim = primera;

			primera = primera->siguiente;
			if (primera) {
				primera->anterior = nullptr;
			} else {
				ultima = nullptr;
			} 

			victim->siguiente = nullptr;
			delete victim;
			size--;
		}
	}

	/**
	 * @brief Devuelve 0 si la lista no esta vacia, caso contratio x != 0
	 * @return Numero tipo int
	 */
	int isEmpty() {
		return (size == 0);
	}

	/**
	 * @brief Devuelve la cantidad de elementos en la lista
	 * @return Numero tipo int
	 */
	int getSize() {
		return size;
	}

	/**
	 * @brief Devuelve el elemento de una celda en especifico mediante su id
	 * @param Indice tipo int
	 * @return Dato tipo T
	 */
	T& getAt(int idx) {
		Celda* actual = primera;
		int i = 0; 

		while (actual != nullptr && i < idx) {
			actual = actual->siguiente;
			i++;
		}
		return actual->elemento;
	}

	/**
	 * @brief Metodo que ordena la lista de mayor a menor
	 */
	void ordenar() {
		if (primera == nullptr) return;

		for (int i = 0; i < size - 1; i++) {
			for (int j = 0; j < size - i - 1; j++) {
			Celda* a = getAt(j);
			Celda* b = getAt(j + 1);

			if (a != nullptr && b != nullptr &&
				a->data < b->data) { 
				T* tmp = a->data;
				a->data = b->data;
				b->data = tmp;
				}
			}
		}
	}


};
#endif