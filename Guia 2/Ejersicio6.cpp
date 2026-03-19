/*
    EnunciadoUna casa de video juegos otorga un descuento dependiendo del importe de la
    compra realizada según los siguientes valores:
        • Si el importe es menor a ARS 1000, no hay descuento.
        • Si el importe es ARS 1000 o más pero menor a ARS 5000, aplica un descuento del 10%.
        • Si el importe es ARS 5000 o más, aplica un descuento del 18%.
    Hacer un programa para ingresar un importe de venta y luego muestre por
    pantalla el importe final con el descuento que corresponda.

    **Simplificación del problema:**
    Tengo que desarrollador un programa en el cual le paso el importe de una compra y segun el mismo me aplique
    un determinado descuento

    **Análisis:**
    - **Datos de entrada:**
        ImporteCompra,
        descuentoMayorA1000,
        descuentoMayorA5000

    - **Datos de salida:**
        ImporteFinal

    **Operación:**
        - Ingresamos un importe
        - Si el importe es menos a 1000 no se le aplica nigun descuento
        - Si el importe es mayor a 1000 pero menos a 5000 se aplica un descuento del 18%
        - Si el importe es mayor a 5000 se aplica un descuento del 10%

    **Estrategia:**
        - Pedimos que el usuario ingrese el importe de la compra
        - Si el importe es mayor a 1000 le aplicamos los descuento correspondientes
        - Mostramos el importe final

    **Diagrama del código:**
    - El diagrama correspondiente se encuentra en la carpeta de diagramas.

    **Codificación:**
*/
#include <iostream>

using namespace std;

int main()
{
    float importeCompra;
    float descuento;
    float precioFinal;

    cout << " Ingresa el importe de tu compra " << endl;
    cin >> importeCompra;

    if ( importeCompra < 1000 )
    {
        precioFinal = importeCompra;

        cout << "Importe: $" << importeCompra << endl;
        cout << "No se aplica descuento" << endl;
        cout << "Precio final: $" << precioFinal << endl;

    } else if ( importeCompra >= 1000 && importeCompra <= 5000 )
    {
        descuento = importeCompra * 0.10;
        precioFinal = importeCompra - descuento;

        cout << "Importe: $" << importeCompra << endl;
        cout << "Descuento aplicado: $" << descuento << endl;
        cout << "Precio final: $" << precioFinal << endl;
    } else {
        descuento = importeCompra * 0.18;
        precioFinal = importeCompra - descuento;

        cout << "Importe: $" << importeCompra << endl;
        cout << "Descuento aplicado: $" << descuento << endl;
        cout << "Precio final: $" << precioFinal << endl;
    }

    return 0;
}