/*
    Enunciado
        Hacer un programa que permita ingresar el año actual y el año de la fecha de
        nacimiento de una persona y luego calcule y emita por pantalla su edad.
        Nota: no hay que tener en cuenta si la persona cumplió años o no,
        simplemente calcular.

    **Simplificación del problema:**
        Tengo que calcular la edad de una persona segun el año en que nacio

    **Análisis:**
    - **Datos de entrada:**
        anioActual, anioNacimiento

    - **Datos de salida:**
        resultado

    **Operación:**
        Resta

    **Estrategia:**
    - Pedimos El año actual
    - Pedimos El año de nacimiento
    - Mostramos el resultado

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main()
{
    int anioActual, anioNacimiento, resultado;

    cout << " Ingresa el año actual " << endl;
    cin >> anioActual;

    cout << " ¿ En que año naciste ? " << endl;
    cin >> anioNacimiento;

    resultado = anioActual - anioNacimiento;

    cout << " Tu edad es: " << resultado << " años " << endl;

    return 0;
}