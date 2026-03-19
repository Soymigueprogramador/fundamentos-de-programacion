/*
    Enunciado
    Hacer un programa para ingresar dos números distintos y luego se muestre por
    pantalla el menor de ellos.
    Nota: no te olvides del ambiente ideal. Qué es eso? Mirá:

    **Simplificación del problema:**
    Ingreso dos numeros y comparo si son diferentes entre si

    **Análisis:**
    - **Datos de entrada:**
    n1, n2

    - **Datos de salida:**
    mensaje

    **Operación:**
    comparacion

    **Estrategia:**
    - Pido que ingresen dos numeros
    - Hago la comparacion entre ellos
    - Muestro el resultado

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main() {
    int n1, n2;
    string mensaje1 = " Estos numeros son diferentes entre si ";
    string mensaje2 = " Estos numeros son iguales entre si ";

    cout << " Ingresa el primer numero " << endl;
    cin >> n1;
    cout << " Ingresa el primer numero " << endl;
    cin >> n2;

    if (n1 != n2)
    {
        cout << mensaje1 << endl;
    } else if ( n1 == n2 )
    {
        cout << mensaje2 << endl;
    }
    return 0;
}