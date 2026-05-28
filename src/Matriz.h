#ifndef MATRIZ
#define MATRIZ

template <class T> 
class Matriz {
  private:
    T** m;
    int filas; 
    int columnas;
    void _init(int row, int col) {

      filas = row;
      columnas = col;

      m = new T*[row];

      for (int i = 0; i < row; i++) {
        m[i] = new T[col];
      }
    }
    void _liberate() {
      for (int i = 0; i < filas; i++){
        delete[] m[i];
      }

      delete[] m;

    }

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
    Matriz() {
      this->filas = 0;
      this->columnas = 0;
      this->m = 0;
    }

    Matriz(int square) {
      _init(square, square);
    }

    Matriz(int row, int col) {
      _init(row, col);
    }

    Matriz(Matriz& other) {
      clone(other);
    }

    ~Matriz() {
      _liberate();
    }

    Matriz& operator=(const Matriz& other) {
      if(m) {
        this->_liberate();
      }

      this->clone (other);

      return *this;
    }

    Matriz& set(int r, int c, T dato) {
      m[r][c] = dato;
      return *this;
    }

    T get(int r, int c) {
      return m[r][c];
    }

    int getFilas() {
      return filas;
    }

    int getColumnas() {
      return columnas;
    }

    
};

#endif


