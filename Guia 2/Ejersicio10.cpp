/*
    Enunciado
    Hacer un programa para ingresar cuatro números y luego mostrar por pantalla
    cuáles son mayores a 100.

    **Simplificación del problema:**
    Tengo que crear un programa el cual recibe cuatro numeros y muestra el que es
    mayor a 100

    **Análisis:**
    - **Datos de entrada:**
        n1, n2, n3, n4

    - **Datos de salida:**
        Mensaje("El numero mayor a 100 es")

    **Operación:**
        - Ingresamos los 4 numeros
        - Mostramos el numero que es mayor a 100

    **Estrategia:**
        - Pedimos que el usuario ingrese los cuatro numeros
        - Verificamos cual es el numero que es mayor a 100
        - Mostramos ese numero por pantalla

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

    if ( n1 > 100  )
    {
        cout << " El numero mayor a 100 es: " << n1 << endl;
    } else if ( n2 > 100  )
    {
        cout << " El numero mayor a 100 es: " << n2 << endl;
    } else if (  n3 > 100 )
    {
        cout << " El numero mayor a 100 es: " << n3 << endl;
    } else {
        cout << " El numero mayor a 100 es: " << n4 << endl;
    }
    return 0;
}