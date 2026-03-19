/*
    Enunciado
    Una universidad desea conocer los porcentajes de mujeres y hombres en las
    carreras de ciencias exactas. Se solicita un programa para cargar la cantidad de
    mujeres y la cantidad de hombres y que el mismo calcule y emita por pantalla
    los porcentajes correspondientes.

    **Simplificación del problema:**
    Tengo que crear un programa para que usa universidad sepa cuantos alumnos hombres y cuantas alumnas mujeres
    tiene en las carreras de IT y mostrar el procentaje correspondiente.

    **Análisis:**
    - **Datos de entrada:**
        cantidadHombres, cantidadMujeres, cantidadTotal

    - **Datos de salida:**
        TotalHombres, totalMujeres

    **Operación:**
        Mutiplico la cantidad de mujeres.
        Mutiplico la cantidad de hombres.

    **Estrategia:**
        - Preguntamos cuantos alumnos hombres tiene la carrera
        - Preguntamos cuantos alumnas mujeres tiene la carrera
        - Mostramos el porcentaje de ambos

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main() {
    int cantidadTotal;
    int estudiantesMujeres;
    int estudiantesHombres;
    float porcentajeHombres;
    float porcentajeMujeres;

    cout << " ¿ Cuantos hombre hay en la carrera ? " << endl;
    cin >> estudiantesHombres;

    cout << " ¿ Cuantas mujeres hay en la carrera ? " << endl;
    cin >> estudiantesMujeres;

    cantidadTotal = estudiantesHombres + estudiantesMujeres;
    porcentajeHombres = (float)estudiantesHombres / cantidadTotal * 100;
    porcentajeMujeres = (float)estudiantesMujeres / cantidadTotal * 100;

    cout << " La cantidad de estudiantes es: " << cantidadTotal << endl;
    cout << " el porcentaje de hombres es: " << porcentajeHombres << endl;
    cout << " el porcentaje de mujeres es: " << porcentajeMujeres << endl;

    return 0;
}