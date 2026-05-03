#include "operaciones.h"

/* sumar - ya implementada, referencia de estilo */
/* const indica que los parametros no deben modificarse dentro de la funcion. */
int sumar(const int a, const int b) {
    return a + b;
}

/* restar - ya implementada */

int restar(int a, int b) {
    return a - b;
}

/* multiplicar - implementar en feature/mi-funcion */
// Devuelve el producto entre dos numeros enteros.
int multiplicar(int a, int b) {
    return a * b;
}

/* esPar */

int esPar(int n) {
    return (n % 2) == 0;
}