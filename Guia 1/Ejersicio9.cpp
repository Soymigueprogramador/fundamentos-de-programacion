/*
    Enunciado
    Hacer un programa que permita ingresar por teclado dos números y que luego
    muestre por pantalla la suma, la resta, la multiplicación y la división de dichos
    números. Se deben mostrar cuatro resultados en pantalla. Los números deben
    ser solicitados una única vez.

    **Simplificación del problema:**
    Tengo que ingresar dps numeros y mostrar el resultado de suma, resta, multiplicacion y divicion de esos numeros

    **Análisis:**
    - **Datos de entrada:**
    n1, n2

    - **Datos de salida:**
    resultadoSuma, resultadoResta, resultadoMultiplicacion, resultadoDivision

    **Operación:**
    suma, resta, multiplicacion y division

    **Estrategia:**
    - Pedimos al usuario que ingrese dos numeros
    - Hacemos las operaciones correspondientes
    - Mostramos los resultados

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main()
{
    int n1, n2;
    int resultadoSuma;
    int resultadoResta;
    int resultadoMultiplicacion;
    int resultadoDivision;

    cout << " Ingresa el primer numero " << endl;
    cin >> n1;
    cout << " Ingresa el segundo numero " << endl;
    cin >> n2;

    // Las operaciones
    resultadoSuma = n1 + n2;
    resultadoResta = n1 - n2;
    resultadoMultiplicacion = n1 * n2;
    resultadoDivision = n1 / n2;

    cout << "Resultados" << endl;
    cout << " La suma es " << resultadoSuma << endl;
    cout << " La resta es " << resultadoResta << endl;
    cout << " La multiplicacion es " << resultadoMultiplicacion << endl;
    cout << " La division es " << resultadoDivision << endl;
    return 0;
}