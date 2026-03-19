/*
    Enunciado
    Hacer un programa para ingresar un valor que estará expresado en minutos. Si
    los minutos superan los 60, pasar el valor a horas, de lo contrario dejarlo en
    minutos. Mostrar el resultado en pantalla aclarando si se muestran minutos u
    horas.

    **Simplificación del problema:**
    Tengo que hacer un programa que reciba una cantidad de minutos y, si supera
    los 60, convertirlos a horas; de lo contrario, mostrar el valor en minutos.

    **Análisis:**
    - **Datos de entrada:**
        Minutos (numero entero)

    - **Datos de salida:**
        Resultado:
            - Minutos (si es menor a 60)
            - Horas (si es mayor o igual a 60)

    **Operación:**
        - Ingreso una cantidad de minutos
        - Si los minutos son mayores o iguales a 60, los convierto a horas
        - Si los minutos son menores a 60, los dejo en minutos

    **Estrategia:**
        - Pedir al usuario que ingrese una cantidad de minutos
        - Evaluar si el valor es mayor o igual a 60
            - Si se cumple, convertir minutos a horas (dividir por 60)
            - Si no, mostrar los minutos directamente
        - Mostrar el resultado aclarando si está en horas o minutos

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/

#include <iostream>

using namespace std;

int main() {
    int minutos;
    int horas;

    cout << " Ingresa una cantidad de minutos " << endl;
    cin >> minutos;

    if ( minutos >= 60 )
    {
        horas = minutos / 60.0;

        cout << " Esto ya equivale a " << horas << " horas " << endl;
    } else {
        cout << " Esto ya equivale a " << minutos << " minutos " << endl;
    }
    return 0;
}