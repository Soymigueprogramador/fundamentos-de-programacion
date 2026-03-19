/*
    Enunciado
    Hacer un programa para ingresar un número y luego se emita por pantalla un
    cartel aclaratorio si “Es mayor a 10” o “No es mayor a 10”.

    **Simplificación del problema:**
    Tengo que crear un programa para que al ingresarle un numero me diga si el mismo es mayor a 10

    **Análisis:**
    - **Datos de entrada:**
    numero,

    - **Datos de salida:**
    mensajeMayor, mensajeMenor

    **Operación:**
    Comparacion

    **Estrategia:**
    - Pido un numero
    - Hago la compracion
    - Muestro el mensaje dependiendo si el numero es mayor o menos a 10

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main() {
    int numero;
    string mensajeMayor = "El numero  que ingresaste es mayor a 10";
    string mensajeMenor = "El numero  que ingresaste es menor a 10";

    cout << " Ingresa un numero " << endl;
    cin >> numero;

    if ( numero > 10 )
    {
        cout << mensajeMayor << endl;
    } else if ( numero < 10 )
    {
        cout << mensajeMenor << endl;
    }

    return 0;
}