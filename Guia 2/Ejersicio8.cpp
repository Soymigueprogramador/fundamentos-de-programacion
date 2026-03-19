/*
    Enunciado
    Hacer un programa para ingresar cuatro números distintos y luego mostrar por
    pantalla el menor de ellos.

    **Simplificación del problema:**
    Tengo que hacer un programa donde ingreso cuatro numeros y muestro el menor de ellos

    **Análisis:**
    - **Datos de entrada:**
        n1, n2, n3, n4

    - **Datos de salida:**
        Mensaje('El numero manor es')

    **Operación:**
        - Ingresamos cuatro numeros
        - Mostramos solo el numero manor

    **Estrategia:**
        - Pedimos que se ingresen cuatro numeros
        - Verificamos cual es el numero mayor
        - Mostramos el numero mayor

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main() {
    int n1, n2, n3, n4;

    cout << " Ingresa el primer numero " << endl;
    cin >> n1;
    cout << " Ingresa el segundo numero " << endl;
    cin >> n2;
    cout << " Ingresa el tercer numero " << endl;
    cin >> n3;
    cout << " Ingresa el cuarto numero " << endl;
    cin >> n4;

    if ( n1 < n2 && n1 < n3 && n1 < n4 )
    {
        cout << " El numero manor es: " << n1 << endl;
    } else if ( n2 < n1 && n2 < n3 && n2 < n4 )
    {
        cout << " El numero manor es: " << n2 << endl;
    } else if ( n3 < n1 && n3 < n2 && n3 < n4 )
    {
        cout << " El numero manor es: " << n3 << endl;
    } else {
        cout << " El numero manor es: " << n4 << endl;
    }
    return 0;
}