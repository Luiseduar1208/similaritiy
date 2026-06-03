#include "Lista.h"
#include "Persona.h"
#include "Lector.h"
#include "Master.h"
#include<iostream>

using namespace std;

int main() {
  cout << "Ingrese el nombre del archivo que desea ejecutar: ";
  string archivo = "";
  cin >> archivo;

  Lector l(archivo);

  Lista<Persona> lista = l.cargarListaPersonas();

  while(!l.isOpen()) {
    cout << "Error: El archivo no se pudo abrir, digite el nombre de nuevo: ";
    cin >> archivo;
    l.cambiarArchivo(archivo);
  }
  while(lista.getSize() <= 0) {
    cout << "El archivo está vacío y el programa se detuvo." << endl;
    return 0;
  }
  int cantPersonas = lista.getSize();

  cout << endl;

  cout << "Bienvenido al buscador de similitudes, ingrese la cantidad de grupos que desea hacer, debe ser menor que " << ((cantPersonas / 2) - 1) << " y mayor que 0: " ;
  int k = 0;
  cin >> k;

  


  while(k > cantPersonas / 2 || k == 0) {
        cout << "Error: la cantidad de grupos sobrepasa el limite o es cero, vuelva a ingresar la cantidad: ";
        cin >> k;
    }
  cout << endl;
  cout << "Advertencia: Digite el nombre correctamente, o si no el programa no lo puede encontrar" << endl;
  cout << endl;
  cout << "Ingrese la persona a la que quiere buscar quien es mas parecido: " ;

  string nombre = "";
  cin >> nombre;
  
  cout << endl;

  cout << "El programa cuenta con 4 metricas posibles para calcular. De ellas debe elegir el numero de la que desea ejecutar" << endl;
  cout << "1. Distancia de Hamming" << endl << "2. Distancia de Manhattan (Geometria del taxista)"<< endl << "3. Distancia del Coseno" << endl << "4. Distancia Euclidiana" << endl;
  cout << "Ingrese el numero de la distancia a ejecutar: ";
  int metrica = 0;
  cin >> metrica;

  while(metrica > 4) {
      cout << "Error: Ingrese un numero entre 1 y 4 ";
      cin >> metrica;
  }

  cout << endl;

  cout << "Ingrese cuantas personas desea buscar similares a usted: ";
  int cuantos = 0;
  cin >> cuantos;  
  int MAX = lista.getSize() / k;
  while(cuantos >  MAX) {
      cout << "Error: El numero de personas que puede buscar debe ser menor que la cantidad de personas dentro del grupo que es: " << MAX << endl ;
      cout << "Vuelva a ingresar cuantos desea "; 
      cin >> cuantos;
  }

  cout << endl;

  Master m(lista, k, metrica);


  m.ejecutar();

  Lista<Persona>& similar = m.buscarMasSimilar(nombre, cuantos);

  cout << "La personas mas similares son:" << endl; 
  for (int i = 0; i < similar.getSize(); i++) {
    cout << i + 1 << ".";
    cout << similar.getAt(i).getNombre() << endl;

  }
  cout << endl;

  return 0;
}