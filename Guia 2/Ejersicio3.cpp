/*
    Enunciado
    Hacer un programa para ingresar dos números y que luego emita por pantalla
    el mayor de ellos o un cartel aclaratorio “Son iguales” en el caso de que así sea.
    Nota: los números pueden ser iguales.

    **Simplificación del problema:**
    Creo un programa el cual muestra el numero mauor

    **Análisis:**
    - **Datos de entrada:**
    n1, n2

    - **Datos de salida:**
    numeroMayor, mensaje

    **Operación:**
    Comparacion

    **Estrategia:**
    - Pido dos numeros
    - Hago la comparacion entre ellos
    - Muestro un mensaje con el numero mayor

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/

#include <iostream>

using namespace std;

int main() {
    int n1, n2;
    int numeroMayor;

    cout << " Ingresa el primer numero " << endl;
    cin >> n1;
    cout << " Ingresa el primer numero " << endl;
    cin >> n2;

    if ( n1 > n2 )
    {
        cout << " El numero mayor es: " << n1 << endl;
    } else if ( n2 > n1 )
    {
        cout << " El numero mayor es: " << n2 << endl;
    } else {
        cout << " Fijate que los numeros son iguales "  << endl;
    }

    return 0;
}