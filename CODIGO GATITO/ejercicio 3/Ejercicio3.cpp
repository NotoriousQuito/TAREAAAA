#include <iostream>
#include <string>
#include "../general.h"
#include "../general.cpp"
#include "Ejercicio3funciones.h"
using namespace std;

int main ()
{
    int opc=0, Nlib=0, LM=50;
    string LibA[100];
    bool prestA[100];
    while (opc != 8)
    {
        linea (LM);
        cout << "1. Registrar libros" << endl;
        cout << "2. Registrar prestamos" << endl;
        cout << "3. Registrar devoluciones" << endl;
        cout << "4. Buscar libros" << endl;
        cout << "5. Mostrar libros disponibles" << endl;
        cout << "6. Mostrar libros prestados" << endl;
        cout << "7. Mostrar reporte general" << endl;
        cout << "8. Salir" << endl;
        linea (LM);
        cout << "Seleccione una opcion: ";
        cin >> opc;
        linea (LM);
        switch (opc)
        {
            case 1:
                if (Nlib >= 100)
                {
                    cout << "Se ha alcanzado el limite de productos registrados" << endl;
                }
                else
                {
                    Reg_lib(LibA, Nlib, prestA);
                    Nlib++;
                }
                break;
            case 2:
            if (Nlib == 0)
                {
                    cout << endl << "No hay libros registrados para realizar prestamos" << endl;
                }
                else
                {
                    Reg_prest(Nlib, LibA, prestA);
                }
                break;
            case 3:
                if (Nlib == 0)
                {
                    cout << endl << "No hay libros registrados para realizar devoluciones" << endl;
                }
                else
                {
                    Reg_devol(Nlib, LibA, prestA);
                }
                break;
            case 4:
                if (Nlib == 0)
                {
                    cout << endl << "No hay libros registrados para buscar" << endl;
                }
                else
                {
                    buscar(Nlib, LibA, prestA);
                }
                break;
            case 5:
                if (Nlib == 0)
                {
                    cout << endl << "No hay libros registrados para mostrar disponibles" << endl;
                }
                else
                {
                    Lib_dispo(Nlib, LibA, prestA);
                }
                break;
            case 6:
                if (Nlib == 0)
                {
                    cout << endl << "No hay libros registrados para mostrar prestados" << endl;
                }
                else
                {
                    Lib_prest(Nlib, LibA, prestA);
                }
                break;
            case 7:
                if (Nlib == 0)
                {
                    cout << endl << "No hay libros registrados para mostrar el reporte general" << endl;
                }
                else
                {
                    Report_gnrl(Nlib, LibA, prestA);
                }
                break;
            case 8:
                cout << "Programa finalizado" << endl;
                break;
            default:
                cout << "Opcion no valida" << endl;
        }
    }
    return 0;
}