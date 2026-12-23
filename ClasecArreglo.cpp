/* 1. Clase cArreglo: valor máximo, mínimo e intercambio de extremos
Estructura sugerida
class cArreglo {
private:
 int* datos;
 int tam;
public:
 // constructores, destructor y métodos
};
Requerimientos
 Constructor por defecto: debe inicializar el arreglo vacío.
 Constructor por parámetros: recibe el tamaño, reserva memoria e inicializa todos los elementos en 0.
 Constructor copia: debe realizar una copia profunda.
 Destructor: debe liberar correctamente la memoria.
 void setElemento(int posicion, int valor).
 void imprimir().
 int mayor(): retorna el mayor elemento.
 int menor(): retorna el menor elemento.
 void intercambiarExtremos(): intercambia el primer y el último elemento utilizando punteros.
Ejemplo
Entrada conceptual:
4 9 2 7 5
mayor() -> 9
menor() -> 2
Programación Orientada a Objetos · Lista de ejercicios prácticos
Material de práctica
Después de intercambiarExtremos():
5 9 2 7 4
Importante: En los métodos de procesamiento utilice expresiones como *(datos + i) en lugar de datos[i]. */

include <iostream>
using namespace std;

class cArreglo {
private:
    int* datos;
    int tam;
public:
    // Constructor por defecto
    cArreglo() { datos(nullptr), tam(0) }

    // Constructor por parámetros