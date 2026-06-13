#include <iostream>
#include <string>
#include "../general.h"
#include "../general.cpp"
#include "Ejercicio1funciones.h"
using namespace std;

int main ()
{
    int opc=0, NPr=0, LM=50, stockA[100];
    string prodA[100];
    double prezA[100], RepA[100];
    for (int i=0; i<100; i++)
    {
        RepA[i] = 0;
    }
    while (opc != 6)
    {
        linea(LM);
        cout << "1. Registrar producto, precio y stock" << endl;
        cout << "2. Realizar ventas" << endl;
        cout << "3. Buscar productos" << endl;
        cout << "4. Mostrar reporte de las ventas" << endl;
        cout << "5. Calcular ingresos totales" << endl;
        cout << "6. Salir" << endl;
        linea(LM);
        cout << "Seleccione una opcion: ";
        leerEntero(opc);

        switch (opc)
        {
            case 1:
                if (NPr >= 100)
                {
                    cout << "Se ha alcanzado el limite de productos registrados" << endl;
                }
                else
                {
                    Reg_prod(prodA, prezA, stockA, NPr);
                    NPr++;
                }
                break;
            case 2:
                if (NPr == 0)
                {
                    cout << endl << "No hay productos registrados para realizar ventas" << endl;
                }
                else
                {
                    ventas(prodA, prezA, stockA, NPr, RepA);
                }
                break;
            case 3:
                if (NPr == 0)
                {
                    cout << endl << "No hay productos registrados para buscar" << endl;
                }
                else
                {
                    buscar(prodA, prezA, stockA, NPr);
                }
                break;
            case 4:
                if (NPr == 0)
                {
                    cout << endl << "No hay productos registrados para mostrar reporte" << endl;
                }
                else
                {
                    reporte(prodA, RepA, NPr);
                }
                break;
            case 5:
                if (NPr == 0)
                {
                    cout << endl << "No hay productos registrados para calcular los ingresos totales" << endl;
                }
                else
                {
                    Ing_Total(NPr, RepA);
                }
                break;
            case 6:
                cout << endl << "Programa finalizado" << endl;
                break;
            default:
                cout << "Opcion no valida" << endl;
        }
    }
    return 0;
}