/*
    Enunciado
    Hacer un programa que permita ingresar los kilómetros existentes entre dos
    ciudades y la velocidad promedio de un vehículo. Calcular y emitir por pantalla
    el tiempo aproximado que demandará llegar de un punto a otro teniendo en
    cuenta los datos ingresados.

    **Simplificación del problema:**
    Tengo que crear un programa al cual le paso la distancia entre dos cuidades,
    la velocidad a la que viajamos y me tiene que devolver el tiempo estimado de viaje

    **Análisis:**
    - **Datos de entrada:**
        distanciaEntreCiudades, velocidadDeViaje

    - **Datos de salida:**
    tiempoEstimado

    **Operación:**
    dividir

    **Estrategia:**
    - Pedimos la cistancia entre las cuidades
    - Pedimos la velocidad a la que estamos viajando
    - Mostramos el tiempo estimado de viaje

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main() {
    int distanciaEntreCuidades, velocidadDeViaje, tiempoEstimado;

    cout << " ¿ Cual es la distancia entre las cuidades ? " << endl;
    cin >> distanciaEntreCuidades;

    cout << " ¿ A que velocidad estas viajando ? " << endl;
    cin >> velocidadDeViaje;

    tiempoEstimado = distanciaEntreCuidades / velocidadDeViaje;

    cout << " Vas a tardar: " << tiempoEstimado << " horas si viajas a: " << velocidadDeViaje << " km " << endl;

    return 0;
}