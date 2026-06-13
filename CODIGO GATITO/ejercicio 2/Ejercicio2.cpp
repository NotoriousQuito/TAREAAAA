#include <iostream>
#include <string>
#include "../general.h"
#include "../general.cpp"
#include "Ejercicio2funciones.h"
using namespace std;

int main ()
{
    int opc=0, LM=50, Psencilla=50, Pdoble=80, Psuite=120, NHab=0, HabA[20], ingPerHab[20], TypeVal[20];
    string typeA[20],  ClienteA[20];
    bool dispoA[20];
    for (int i=0; i<20; i++)
    {
        ingPerHab[i] = 0;
    }
    while (opc != 8)
    {
        linea (LM);
        cout << "Tarifas de habitaciones: " << endl;
        cout << "Habitacion sencilla: " << Psencilla << " Bs por noche" << endl;
        cout << "Habitacion doble: " << Pdoble << " Bs por noche" << endl;
        cout << "Habitacion suite: " << Psuite << " Bs por noche" << endl;
        linea (LM);
        cout << "1. Registrar habitaciones" << endl;
        cout << "2. Registrar reservas de clientes" << endl;
        cout << "3. Mostrar habitaciones disponibles y ocupadas" << endl;
        cout << "4. Buscar una reserva" << endl;
        cout << "5. Calcular el costo de hospedaje" << endl;
        cout << "6. Mostrar ingresos totales" << endl;
        cout << "7. Generar reportes generales" << endl;
        cout << "8. Salir" << endl;
        linea (LM);
        cout << "Seleccione una opcion: ";
        leerEntero(opc);
        switch (opc)
        {
            case 1:
                if (NHab >= 20)
                {
                    cout << "Se ha alcanzado el limite de habitaciones registradas" << endl;
                }
                else
                {
                    Reg_hab(typeA, HabA, NHab, dispoA, TypeVal);
                    NHab++;
                }
                break;
            case 2:
                if (NHab == 0)
                {
                    cout << "No hay habitaciones registradas para realizar reservas" << endl;
                }
                else
                {
                    Reg_ReservDeCli(dispoA, ClienteA, HabA, typeA ,NHab, ingPerHab, TypeVal);
                }
                break;
            case 3:
                if (NHab == 0)
                {
                    cout << "No hay habitaciones registradas para mostrar disponibilidad" << endl;
                }
                else
                {
                    Dispo_Ocupado(HabA, typeA, dispoA, ClienteA, NHab);
                }
                break;
            case 4:
                if (NHab == 0)
                {
                    cout << "No hay habitaciones registradas para buscar reservas" << endl;
                }
                else
                {
                    Buscar_reserva(NHab, HabA, typeA);
                }
                break;
            case 5:
                if (NHab == 0)
                {
                    cout << "No hay habitaciones registradas para calcular costos de hospedaje" << endl;
                }
                else
                {
                    Calc_CosHosp(NHab, HabA, typeA, ingPerHab);
                }
                break;
            case 6:
                if (NHab == 0)
                {
                    cout << "No hay habitaciones registradas para mostrar ingresos totales" << endl;
                }
                else
                {
                    Ing_Totales(NHab, ingPerHab);
                }
                break;
            case 7:
                if (NHab == 0)
                {
                    cout << "No hay habitaciones registradas para generar reportes generales" << endl;
                }
                else
                {
                    Report_gnrl(NHab, ingPerHab, typeA, HabA);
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