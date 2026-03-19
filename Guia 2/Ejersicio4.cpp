/*
    Enunciado
    Hacer un programa para ingresar un número y luego se emita un cartel por
    pantalla “Positivo” si el número es mayor a cero, “Negativo” si el número es
    menor a cero o “Cero” si el número es igual a cero.
    Nota: requiere más de in IF! Repasá cómo se escribirían:

    **Simplificación del problema:**
    Tengo que crear un programa que muestra un mensaje si le paso un numero positivo, negativo o cero.

    **Análisis:**
    - **Datos de entrada:**
            numero

    - **Datos de salida:**
            mensaje ("Positivo", "Negativo" o "Cero")

    **Operación:**
        - Ingresamos un numero
        - Si el numero es positivo ( > 0 ) mostramos "Numero positivo"
        - Si el numero es positivo ( < 0 ) mostramos "Numero negativo"
        - Si el numero es positivo ( == 0 ) mostramos "Numero es cero"

    **Estrategia:**
        - Pedimos que el usuario ingrese un numero
        - Verificamos que el numero sea positivo (Mayor a 0), negativo (Menor a 0) o si es cero
        - Mostramos el resultado en pantalla

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main() {
    int numero;

    cout << " Ingresa un numero " << endl;
    cin >> numero;

    if ( numero > 0 )
    {
        cout << " Numero positivo " << endl;
    } else if ( numero < 0 )
    {
        cout << " Numero negativo " << endl;
    } else {
        cout << " Ingresaste un 0 " << endl;
    }

    cout << " Fin del programa " << endl;


    return 0;
}