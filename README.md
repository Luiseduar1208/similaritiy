# TAREA PROGRAMADA #2 CI-0113

## Por: Luis Eduardo Hernández, Alejandro González

## Universidad de Costa Rica

## Profesor: Dr Edgar Casasola

### Créditos: Dr. Edgar Casasola

Del cual se tomó el ejemplo de la lista en forma de plantilla ya preparada.

### Resumen del programa: El programa se encarga de crear grupos con un centroide cada uno, los grupos están conformados por personas con respuestas parecidas entre sí. Primero, el programa calcula aleatoriamente los centroides, los perfiles entran al grupo con el centroide más parecido. Después, el centroide se recalcula con el grupo ya completo. Cuando el usuario digite el nombre de la persona, el programa buscará el perfil más acorde a la persona que pidió el usuario, también enseñará a los siguientes más parecidos de mayor a menor

## Ejecución

En orden para ejecutar el programa, se deben seguir los siguientes pasos:

### NOTA: ASEGURESE DE TENER UN COMPILADOR INSTALADO DE C++

**1** Asegurese de encontrarse en la dirección correcta de los archivos.

**2** Compile el código de la siguiente manera:

 `g++ -o nombreAEleccionParaElEjecutable *.cpp`

**3** El programa le va a pedir ingresar un número menor a la mitad - 1 de la cantidad de personas sometidas a la prueba. **Nota:** Si ingresa un número mayor a ese el programa se lo va a pedir de nuevo. **Sin embargo, para la eleccion de grupos del algoritmo *kmeans* la óptima cantidad de grupos es dada por sqrt(n/2) donde n es la cantidad de personas sometidas al test. Por tanto**

**4** El programa le pedirá el nombre de la persona que quiere buscar. **Advertencia:** El nombre hay que escribirlo igual que como sale en el csv.

**5** El programa enseñará las métricas que se pueden usar. El usuario debe ingresar un número del 1 al 4. (1-Hamming, 2-Manhattan, 3-Coseno, 4-Euclidiana). **Nota:** Si ingresa un número fuera de ese rango el programa lo pedirá de nuevo.

**6** El programa ahora le pedirá el archivo para leer. **Nota:** El nombre tiene que ir con el .csv incluído, si no entrará en un ciclo hasta que lo digite correctamente.

### Siguiendo todos estos pasos el programa debería de mostrar en pantalla los perfiles parecidos
