/*
    Enunciado
    Hacer un programa para solicitar por teclado un número y luego devolver su
valor elevado al cubo.
Nota: no olvides que sólo contamos con las cuatro operaciones básicas

    **Simplificación del problema:**
    Tengo que ingresar un numero por teclado y elevarlo al cubo.

    **Análisis:**
    - **Datos de entrada:**
        numero, cubo

    - **Datos de salida:**
        resultado

    **Operación:**
        multoplicar un numero ingresado

    **Estrategia:**
    - Pedimos que el usuario ingrese un numero
    - Mutiplicamos ese numero por 3 para que sea al cubo
    - Mostramos el resultado

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main()
{
    int numero, resultado;
    int cubo = 3;

    cout << " Ingresa un numero ";
    cin >> numero;

    resultado = numero * cubo;

    cout << " El resultado es: " << resultado << endl;
    return 0;
}