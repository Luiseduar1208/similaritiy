#ifndef _PLANTILLA_LISTA
#define _PLANTILLA_LISTA
#include<iostream>
using namespace std;

template< class T >

class Lista {
   friend ostream& operator<<( ostream& salida ,Lista & lista ){
	   return lista.imprimir( salida );
   }
   private:   
    class Celda {
	
      public:
        T elemento;
        Celda * anterior;
        Celda * siguiente;
        Celda( T elemento ){
          this->elemento = elemento;
          this->siguiente = 0;
          this->anterior = 0;
        }	 
    };

    Celda * primera;
	  Celda * ultima;
		int size;

    void _init(){
	    this->primera = 0;
	    this->ultima = 0;	
			this->size = 0;
    }
	  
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

  Lista(){
	  _init();
  }
	~Lista(){
    _liberarMemoria();
  }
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

	int isEmpty() {
		return (size == 0);
	}

	int getSize() {
		return size;
	}

	T& getAt(int idx) {
		Celda* actual = primera;
		int i = 0; 

		while (actual != nullptr && i < idx) {
			actual = actual->siguiente;
			i++;
		}
		return actual->elemento;
	}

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