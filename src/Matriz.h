#ifndef MATRIZ
#define MATRIZ

template <class T> 

/**
 * @file Matriz.h
 * @class Matriz
 * @brief Plantilla de matriz que tiene elementos de tipo T
 */
class Matriz {
  private:
    T** m; /**< matriz */
    int filas; /**< filas */
    int columnas; /**< columnas */

    /**
     * @brief Inicializa la matriz con filas y columnas como parametro
     * @param Filas tipo int
     * @param Columnas tipo int
     */
    void _init(int row, int col) {

      filas = row;
      columnas = col;

      m = new T*[row];

      for (int i = 0; i < row; i++) {
        m[i] = new T[col];
      }
    }

    /**
     * @brief Metodo que llama el destructor
     */
    void _liberate() {
      for (int i = 0; i < filas; i++){
        delete[] m[i];
      }

      delete[] m;

    }

    /**
     * @brief Clona una matriz a partir de otra
     * @param Matriz por referencia
     */
    void clone(const Matriz& other) {
      this->_init(other.filas, other.columnas);

      this->filas = other.filas;
      this->columnas = other.columnas;

      for (int i = 0; i < other.filas; i++) {
        for (int j = 0; j < other.columnas; j++) {
          this->m[i][j] = other.m[i][j];
        }
      }
    } 

  public:
    Matriz() { /**< Constructor por omision */
      this->filas = 0;
      this->columnas = 0;
      this->m = 0;
    }


    Matriz(int square) { /**<Constructor de matriz cuadrada */
      _init(square, square);
    }

    Matriz(int row, int col) { /**< Constructor de matriz con filas y columnas diferentes */
      _init(row, col);
    }

    Matriz(Matriz& other) { /**< Constructor por copia */
      clone(other);
    }

    ~Matriz() { /**< Destructor de la matriz */
      _liberate();
    }

    /**
     * @brief Sobrecarga del operador de asignacion
     * @param Matriz por referencia
     * @return Referencia a si mismo
     */
    Matriz& operator=(const Matriz& other) {
      if(m) {
        this->_liberate();
      }

      this->clone (other);

      return *this;
    }

    /**
     * @brief Metodo que hace set del dato un una casilla
     * @param R tipo int
     * @param C tipo int
     * @param Dato tipo T
     * @return Referencia a si mismo
     */
    Matriz& set(int r, int c, T dato) { 
      m[r][c] = dato;
      return *this;
    }

    T get(int r, int c) { /**< Get del dato en una casilla */
      return m[r][c];
    }

    int getFilas() { /**< Get de las filas de la matriz */
      return filas;
    }

    int getColumnas() { /**< Get de las columnas de la matriz */
      return columnas;
    }
    
};

#endif


