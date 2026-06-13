#include <iostream>
#include <string>
#include "../general.h"
using namespace std;

void Reg_hab (string typeA[], int HabA[], int NHab, bool dispoA[], int TypeVal[])
{
    bool existe = true;
    while (existe == true)
    {
        existe = false;
        cout << endl << "Ponga el numero de la habitacion: " << endl;
        leerEntero(HabA[NHab]);
        if (NHab > 0)
        {
            for (int i=0; i<NHab; i++)
            {
                if (HabA[NHab] == HabA[i])
                    {
                        cout << endl << "La habitacion ya existe no se puede registrar" << endl;
                        existe = true;
                    }
            }
        } 
        else
        {
            existe = false;
        }
    }
    int opc=0;
    while (opc !=3)
    {
        cout << "Ponga el tipo de habitacion: " << endl;
        linea (30);
        cout << "1. Sencilla" << endl;
        cout << "2. Doble" << endl;
        cout << "3. Suite" << endl;
        linea (30);
        leerEntero(opc);
        switch (opc)
        {
            case 1:
                typeA[NHab] = "Sencilla";
                TypeVal[NHab] = 1;
                opc = 3;
                break;
            case 2:
                typeA[NHab] = "Doble";
                TypeVal[NHab] = 2;
                opc = 3;
                break;
            case 3:
                typeA[NHab] = "Suite";
                TypeVal[NHab] = 3;
                opc = 3;
                break;
            default:
                cout << "Opcion no valida" << endl;
                break;
        }
    }
    dispoA[NHab] = false;
    cout  << endl << "Habitacion registrada exitosamente" << endl;
}

void Reg_ReservDeCli (bool dispoA[], string ClienteA[], int HabA[], string typeA[], int NHab, int ingPerHab[], int TypeVal[])
{
    int found = 0, busqueda, noches=-1;
    bool existe = false;
    cout << endl << "Que habitacion desea reservar: " << endl;
    leerEntero(busqueda);
    for (int i=0; i<NHab; i++)
    {
        if (busqueda == HabA[i])
        {
            found = i;
            i=NHab;
            existe = true;
        }
    }
    if (existe == false)
    {
        cout << endl << "la habitacion no existe" << endl;
    }
    else
    {
        cout << endl << "Habitacion encontrada" << endl << "Numero: " << HabA[found] << endl << "Tipo: " << typeA[found] << endl;
        if (dispoA[found] == false)
        {
            cout << endl << "Ingrese el nombre del cliente: " << endl;
            leerString(ClienteA[found]);
            while (noches<=0)
            {
                cout << endl << "ingrese las noches que se quedara el cliente" << endl;
                leerEntero (noches);
                if (noches <= 0)
                    cout << "No puedes ingresar una cantidad menor a 0" << endl;
            }
            dispoA[found] = true; // la habitacion se marca como ocupada al reservarla
            cout << endl << "Reserva realizada exitosamente" << endl;
            switch (TypeVal[found])
            {
                case 1:
                    ingPerHab[found] = ingPerHab[found] + (50 * noches);
                    break;
                case 2:
                    ingPerHab[found] = ingPerHab[found] + (80 * noches);
                    break;
                case 3:
                    ingPerHab[found] = ingPerHab[found] + (120 * noches);
                    break;
            }
        }
        else
        {
            cout << endl << "La habitacion ya esta ocupada por " << ClienteA[found] << endl;
        }
    }
}

void Dispo_Ocupado (int HabA[], string typeA[], bool dispoA[], string ClienteA[], int NHab)
{
    for (int i=0; i<NHab; i++)
    {
        cout << endl << "Habitacion numero: " << HabA[i] << "      " << "Tipo: " << typeA[i] << "      " << "Estado: ";
        if (dispoA[i] == false)
        {
            cout << "Disponible" << endl;
        }
        else
        {
            cout << "Ocupada por " << ClienteA[i] << endl;
        }
    }
}

void Buscar_reserva (int NHab, int HabA[], string typeA[])
{
    int found = 0, busqueda;
    bool existe = false;
    cout << endl << "Que numero de habitacion desea buscar" << endl;
    leerEntero(busqueda);
    for (int i=0; i<NHab; i++)
    {
        if (busqueda == HabA[i])
        {
            found = i;
            i=NHab;
            existe = true;
        }
    }
    if (existe == false)
    {
        cout << endl << "la habitacion no existe" << endl;
    }
    else
    {
        cout << endl << "Habitacion encontrada" << endl << "Numero: " << HabA[found] << endl << "Tipo: " << typeA[found] << endl;
    }
}

void Calc_CosHosp (int NHab, int HabA[], string typeA[], int ingPerHab[])
{
    for (int i=0; i<NHab; i++)
    {
        if (ingPerHab[i] != 0)
        {
            cout << endl << "Habitacion numero: " << HabA[i] << "      " << "Tipo: " << typeA[i] << "      " << "Costo de hospedaje: " << ingPerHab[i] << " Bs" << endl;
        }
    }
}

void Ing_Totales(int NHab, int ingPerHab[])
{
    int total = 0;
    for (int i=0; i<NHab; i++)
    {
        if (ingPerHab[i] != 0)
        {
            total = total + ingPerHab[i];
        }
    }
    cout << endl << "los ingresos totales son" << total << endl;
}

void Report_gnrl(int NHab, int ingPerHab[], string typeA[], int HabA[])
{
    cout << endl;
    linea (30);
    cout << "numero de habitaciones:" << NHab << endl;
    for (int i=0; i<NHab; i++)
    {
        if (ingPerHab[i] != 0)
        {
            cout << endl << "Habitacion numero: " << HabA[i] << "      " << "Tipo: " << typeA[i] << "      " << "Costo de hospedaje: " << ingPerHab[i] << " Bs" << endl;
        }
    }
    int total = 0;
    for (int i=0; i<NHab; i++)
    {
        if (ingPerHab[i] != 0)
        {
            total = total + ingPerHab[i];
        }
    }
    cout << endl << "los ingresos totales son" << total << endl;
}