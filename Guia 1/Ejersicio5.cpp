/*
    Enunciado
    Hacer un programa para ingresar por teclado las tres notas de exámenes de un
    alumno y luego calcule y emita por pantalla el promedio final.

    **Simplificación del problema:**
    Tengo que crear un programa para calcular el promedio de un estudiante

    **Análisis:**
    - **Datos de entrada:**
    nota1, nota2, nota3

    - **Datos de salida:**
    promedio

    **Operación:**
    - Sumo las tres notas
    - Divido el resultado de la sumapor la 3 (O la cantidad de notas ingresadas)

    **Estrategia:**
    - Pedimos que el usuario ingrese las 3 notas
    - Sumamos las 3 notas
    - Dividimos el resultado de la suma por 3
    - Mostramos el promedio

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main() {
    int nota1, nota2, nota3, notas;
    float promedio;

    cout << " Ingresa la primer nota " << endl;
    cin >> nota1;

    cout << " Ingresa la segunda nota " << endl;
    cin >> nota2;

    cout << " Ingresa la tercer nota " << endl;
    cin >> nota3;

    notas = nota1 + nota2 + nota3;
    promedio = notas / 3;

    cout << " Tu promedio es: " << promedio << endl;

    return 0;
}