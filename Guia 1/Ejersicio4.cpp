/*
    Enunciado
    Una casa de computación paga a sus empleados un sueldo fijo de ARS 15000
    más una comisión del 5% sobre el total facturado por cada empleado.
    Hacer un programa para ingresar el total facturado por un empleado y
    que luego calcule y muestre por pantalla el sueldo total a cobrar.

    Simplificación del problema:
    Calcular el sueldo total de un empleado a partir de un sueldo fijo
    y una comisión del 5% sobre el total facturado.

    Análisis:
    - Datos de entrada:
      totalFacturado

    - Datos de salida:
      sueldoTotalCobrar

    - Datos constantes:
      sueldoFijo
      porcentajeComision

    Operaciones:
    - Calcular la comisión: totalFacturado * porcentajeComision
    - Calcular el sueldo total: sueldoFijo + comisión

    Estrategia:
    - Solicitar el total facturado por el empleado
    - Calcular la comisión correspondiente
    - Sumar la comisión al sueldo fijo
    - Mostrar el sueldo total a cobrar
*/

#include <iostream>

using namespace std;

int main() {
    const int sueldoFijo = 15000;
    const float porcentajeComision = 0.05;

    float totalFacturado;
    float totalComision;
    float sueldoTotalCobrar;

    cout << "¿Cuanto dinero facturaste?" << endl;
    cin >> totalFacturado;

    totalComision = totalFacturado * porcentajeComision;
    sueldoTotalCobrar = sueldoFijo + totalComision;

    cout << "La comision es de: $ " << totalComision << endl;
    cout << "Sueldo total a cobrar: $ " << sueldoTotalCobrar << endl;
    return 0;
}