/*
    Enunciado
    Hacer un programa para ingresar por teclado los metros cuadrados totales de
    un predio y los metros cuadrados cubiertos; luego calcular y mostrar por
    pantalla el porcentaje de metros cuadrados cubiertos y el porcentaje de
    metros cuadrados descubiertos.

    **Simplificación del problema:**
    Tengo que crear un programa para ingresar los metros cuadrados cubiertos y descubiertos de un prodio y mostrar el
    porcentaje de metros cuadrados cubiertos y descubiertos

    **Análisis:**
    - **Datos de entrada:**
        metrosCuadradosTotales, metrosCuadradosCubiertos, metrosCuadradosDescubiertos

    - **Datos de salida:**
        porcentajeDeMetrosCubiertos, porcentajeDeMetrosDescubiertos

    **Operación:**
        Mutiplicacion y divicion

    **Estrategia:**
        - Preguntamos la cantidad de metros totales del predio
        - Preguntamos la cantidad de metros cubiertos
        - Preguntamos la cantidad de metros descubiertos
        Mostramos el porcentaje de los metros cubiertos y descubiertos del predio

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main()
{
    int metrosCuadradosTotales, metrosCuadradosCubiertos, metrosCuadradosDescubiertos;
    float porcentajeDeMetrosCubiertos, porcentajeDeMetrosDescubiertos;

    cout << " ¿ Cuantos metros cuadrados totales tiene el predio ? " << endl;
    cin >> metrosCuadradosTotales;

    cout << " ¿ Cuandos metros cuadrados cubiertos tiene el predio ? " << endl;
    cin >> metrosCuadradosCubiertos;

    cout << " ¿ Cuantos metros cuadrados descubiertos tiene el predio ? " << endl;
    cin >> metrosCuadradosDescubiertos;

    metrosCuadradosDescubiertos = metrosCuadradosTotales - metrosCuadradosCubiertos;

    porcentajeDeMetrosCubiertos = (metrosCuadradosCubiertos * 100) / metrosCuadradosTotales;
    porcentajeDeMetrosDescubiertos = (metrosCuadradosDescubiertos * 100) / metrosCuadradosTotales;

    cout << "\nMetros totales: " << metrosCuadradosTotales << " m2" << endl;
    cout << "Metros cubiertos: " << metrosCuadradosCubiertos << " m2" << endl;
    cout << "Metros descubiertos: " << metrosCuadradosDescubiertos << " m2" << endl;

    cout << "\nPorcentaje cubierto: " << porcentajeDeMetrosCubiertos << " %" << endl;
    cout << "Porcentaje descubierto: " << porcentajeDeMetrosDescubiertos << " %" << endl;

    return 0;
}