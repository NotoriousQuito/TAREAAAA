#include <iostream>
#include <string>
#include "../general.h"
#include "../general.cpp"
#include "Ejercicio5funciones.h"
using namespace std;

int main ()
{
    int opc=0, LM=50, Nest=0;
    string EstA[50];
    double prom[50], parc[50], pract[50], final[50];
    bool aprob[50];
    bool  notas = false;
    while (opc != 9)
    {
        linea(LM);
        cout << "1. Registrar estudiante" << endl;
        cout << "2. Registrar notas" << endl;
        cout << "3. Calcular promedio" << endl;
        cout << "4. Reporte de aprobados" << endl;
        cout << "5. Mayor y menor promedio" << endl;
        cout << "6. Buscar estudiante" << endl;
        cout << "7. Promedio general" << endl;
        cout << "8. Reporte detallado" << endl;
        cout << "9. Salir" << endl;
        linea(LM);
        cout << "Seleccione una opcion: ";
        leerEntero (opc);
        switch (opc)
        {
            case 1:
                if (Nest >= 50)
                {
                    cout << "Se ha alcanzado el limite estudiantes" << endl;
                }
                else
                {
                    reg_est(EstA, Nest);
                    Nest++;
                }
                break;
            case 2:
                if (Nest == 0)
                {
                    cout << endl << "No hay estudiantes registrados para registrar notas" << endl;
                }
                else
                {
                    reg_not(EstA, prom, parc, pract, final, Nest, aprob);
                    notas = true;
                }
                break;
            case 3:
                if (Nest == 0)
                {
                    cout << endl << "No hay estudiantes registrados para calcular promedios" << endl;
                }
                else if (notas == false)
                {
                    cout << endl << "Primero debe registrar las notas (opcion 2)" << endl;
                }
                else
                {
                    calc_prom(EstA, prom, Nest, aprob);
                }
                break;
            case 4:
                if (Nest == 0)
                {
                    cout << endl << "No hay estudiantes registrados para mostrar el reporte de aprobados" << endl;
                }
                else if (notas == false)
                {
                    cout << endl << "Primero debe registrar las notas (opcion 2)" << endl;
                }
                else
                {
                    Rep_Ap(EstA, prom, Nest, aprob);
                }
                break;
            case 5:
                if (Nest == 0)
                {
                    cout << endl << "No hay estudiantes registrados para calcular mayor y menor promedio" << endl;
                }
                else if (notas == false)
                {
                    cout << endl << "Primero debe registrar las notas (opcion 2)" << endl;
                }
                else
                {
                    Mayor_menor(EstA, prom, Nest);
                }
                break;
            case 6:
                if (Nest == 0)
                {
                    cout << endl << "No hay estudiantes registrados para buscar" << endl;
                }
                else if (notas == false)
                {
                    cout << endl << "Primero debe registrar las notas (opcion 2)" << endl;
                }
                else
                {
                    Buscar(EstA, prom, parc, pract, final, Nest, aprob);
                }
                break;
            case 7:
                if (Nest == 0)
                {
                    cout << endl << "No hay estudiantes registrados para calcular el promedio general" << endl;
                }
                else if (notas == false)
                {
                    cout << endl << "Primero debe registrar las notas (opcion 2)" << endl;
                }
                else
                {
                    Prom_gnrl(prom, Nest);
                }
                break;
            case 8:
                if (Nest == 0)
                {
                    cout << endl << "No hay estudiantes registrados para mostrar el reporte detallado" << endl;
                }
                else if (notas == false)
                {
                    cout << endl << "Primero debe registrar las notas (opcion 2)" << endl;
                }
                else
                {
                    Rep_detallado(EstA, prom, parc, pract, final, Nest, aprob);
                }
                break;
            case 9:
                cout << "Programa finalizado" << endl;
                break;
            default:
                cout << "Opcion no valida" << endl;
        }
    }
    return 0;
}