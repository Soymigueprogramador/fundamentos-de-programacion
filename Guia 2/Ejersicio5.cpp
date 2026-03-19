/*
    Enunciado
    Hacer un programa para ingresar un número y mostrar por pantalla un cartel
    aclaratorio si el mismo es PAR o IMPAR.
    Nota: leé sobre el operador “Resto”. En el próximo video lo explicaremos!

    **Simplificación del problema:**
    Tengo que crear un programa que muestre si el numero que ingrese es par o impar

    **Análisis:**
    - **Datos de entrada:**
        Numero

    - **Datos de salida:**
        Mensaje( "El numero es par" o "El numero es impar" )

    **Operación:**
        - Ingresamos un numero
        - Si el numero es par mostramos ( "Numero par" )
        - Si el numero es impar mostramos ( "Numero impar" )

    **Estrategia:**
        - Pedimos que el usuario ingrese un numero
        - Verificamos si el numero es par o impar
        - Mostramos el resultado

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

    if ( numero % 2 == 0 )
    {
        cout << " Numero par " << endl;
    } else {
        cout << " Numero impar " << endl;
    }

    return 0;
}