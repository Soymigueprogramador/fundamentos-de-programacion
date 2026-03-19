/*
    Enunciado
    Una importante cadena de delivery cuenta con una promoción por tiempo
    limitado en la que otorga un 15% de descuento sobre el total del valor de la
    compra realizada. Hacer un programa para solicitar el monto total y el mismo
    calcule y emita por pantalla el total a cobrar con el descuento aplicado.

    **Simplificación del problema:**
    Tengo que hacer un programa donde el usuario ingrese por teclado el costo de su compra y se le aplique un descuento
    del 15%. Tengo que mostrarle el costo final.

    **Análisis:**
    - **Datos de entrada:**
        costoTotal, promocion

    - **Datos de salida:**
    descuento, costoFinal

    **Operación:**
    Multiplico el costo total por la promocion lo divido por 100

    **Estrategia:**
        - Pedimos el monto de la compra
        - Le aplicamos el descuento
        - Mostramos el costo

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main() {
    float costoTotal;
    float descuento;
    float promocion = 0.15;
    float precioFinal;

    cout << " ¿ Ingresa el costo total de la compra ? " << endl;
    cin >> costoTotal;

    descuento = costoTotal * promocion;

    precioFinal = costoTotal - descuento;

    cout << "El descuento aplicado es: 15 %" << endl;
    cout << "El monto descontado es: $" << descuento << endl;
    cout << "El precio final a pagar es: $" << precioFinal << endl;

    return 0;
}