/*
    Enunciado
    Hacer un programa para ingresar cinco números distintos y luego mostrar por
    pantalla el mayor y el menor de ellos.

    **Simplificación del problema:**
    Tengo que ingresar 5 números y determinar cuál es el mayor y cuál es el menor.

    **Análisis:**
    - **Datos de entrada:**
        num1, num2, num3, num4, num5

    - **Datos de salida:**
        mayor, menor

    **Operación:**
        - Ingresar cinco números
        - Inicializar mayor y menor con el primer número
        - Comparar cada uno de los otros números:
            - Si es mayor que "mayor", actualizar "mayor"
            - Si es menor que "menor", actualizar "menor"
        - Mostrar el mayor y el menor

    **Estrategia:**
        - Pedir al usuario 5 números
        - Guardarlos en variables
        - Usar condicionales (if) para comparar cada número
        - Actualizar mayor y menor según corresponda
        - Mostrar los resultados

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/

#include <iostream>

using namespace std;

int main() {

    int num1, num2, num3, num4, num5;
    int mayor, menor;

    cout << "Ingrese 5 numeros distintos:" << endl;
    cin >> num1 >> num2 >> num3 >> num4 >> num5;

    // Inicialización
    mayor = num1;
    menor = num1;

    // Comparaciones
    if (num2 > mayor) mayor = num2;
    if (num2 < menor) menor = num2;

    if (num3 > mayor) mayor = num3;
    if (num3 < menor) menor = num3;

    if (num4 > mayor) mayor = num4;
    if (num4 < menor) menor = num4;

    if (num5 > mayor) mayor = num5;
    if (num5 < menor) menor = num5;

    // Resultados
    cout << "El mayor es: " << mayor << endl;
    cout << "El menor es: " << menor << endl;

    return 0;
}