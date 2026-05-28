#include "Lista.h"
#include "Persona.h"
#include "Lector.h"
#include "Master.h"
#include<iostream>

using namespace std;

int main() {
  cout << "Bienvenido al buscador de similitudes, ingrese la cantidad de grupos que desea hacer: ";
  int k = 0;
  cin >> k;
  
  cout << "Ingrese la persona a la que quiere buscar quien es mas parecido: ";
  string nombre = "";
  cin >> nombre;
  
  cout << "El programa cuenta con 4 metricas posibles para calcular. De ellas debe elegir el numero de la que desea ejecutar" << endl;
  cout << "1. Distancia de Hamming" << endl << "2. Distancia de Manhattan (Geometría del taxista)"<< endl << "3. Distancia del Coseno" << endl << "4. Distancia Euclidiana" << endl;
  cout << "Ingrese el numero de la distancia a ejecutar: ";
  int metrica = 0;
  cin >> metrica;

  cout << "Ingrese el nombre del archivo que desea ejecutar: ";
  string archivo = "";
  cin >> archivo;

  Lector l(archivo);


  Lista<Persona> lista = l.cargarListaPersonas();


  Master m(lista, k, metrica);


  m.ejecutar();



  Persona& similar = m.buscarMasSimilar(nombre);


  cout << similar.getNombre() << endl;

  return 0;
}