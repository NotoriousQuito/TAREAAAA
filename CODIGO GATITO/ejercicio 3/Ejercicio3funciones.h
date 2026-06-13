#include <iostream>
#include <string>
#include "../general.h"
using namespace std;

void Reg_lib (string LibA[], int Nlib, bool prestA[])
{
    bool existe = true;
    while (existe == true)
    {
        existe = false;
        cout << endl << "Ponga el nombre del libro: " << endl;
        leerString (LibA [Nlib]);
        if (Nlib > 0)
        {
            for (int i=0; i<Nlib; i++)
            {
                if (LibA[Nlib] == LibA[i])
                    {
                        cout << endl << "El producto ya existe, no se puede registrar" << endl;
                        existe = true;
                    }
            }
        } 
        else
        {
            existe = false;
            cout << endl << "Libro registrado exitosamente" << endl;
            prestA[Nlib] = false;
        }
    }
}

void Reg_prest (int Nlib, string LibA[], bool prestA[])
{
    string busqueda;
    int found = 0;
    bool existe = false;
    cout << endl << "Que libro desea prestar: " << endl;
    leerString(busqueda);
    for (int i=0; i<Nlib; i++)
    {
        if (busqueda == LibA[i])
        {
            existe = true;
            found = i;
            i=Nlib; //deja de buscar en el arreglo
        }
    }
    if (existe == false)
    {
        cout << endl << "El libro no existe" << endl;
    }
    else
    {
        if (prestA[found] == true)
        {
            cout << endl << "El libro ya esta prestado" << endl;
        }
        else
        {
            cout << endl << "Se presto: " << LibA[found] << endl;
            prestA[found] = true;
        }
    }
}

void Reg_devol (int Nlib, string LibA[], bool prestA[])
{
    string busqueda;
    int found = 0;
    bool existe = false;
    cout << endl << "Que libro desea devolver: " << endl;
    leerString(busqueda);
    for (int i=0; i<Nlib; i++)
    {
        if (busqueda == LibA[i])
        {
            existe = true;
            found = i;
            i=Nlib; //deja de buscar en el arreglo
        }
    }
    if (existe == false)
    {
        cout << endl << "El libro no existe" << endl;
    }
    else
    {
        if (prestA[found] == false)
        {
            cout << endl << "El libro ya esta disponible" << endl;
        }
        else
        {
            cout << endl << "Se devolvio: " << LibA[found] << endl;
            prestA[found] = false;
        }
    }
}

void buscar (int Nlib, string LibA[], bool prestA[])
{
    string busqueda;
    int found = 0;
    bool existe = false;
    cout << endl << "Que libro desea buscar: " << endl;
    leerString(busqueda);
    for (int i=0; i<Nlib; i++)
    {
        if (busqueda == LibA[i])
        {
            existe = true;
            found = i;
            i=Nlib; //deja de buscar en el arreglo
        }
    }
    if (existe == false)
    {
        cout << endl << "El libro no existe" << endl;
    }
    else
    {
        if (prestA[found]==true)
        {
            cout << "Nombre: " << LibA[found] << "        " << "estado: " << "prestado" << endl;
        }
        else
        {
            cout << "Nombre: " << LibA[found] << "        " << "estado: " << "disponible" << endl;
        }
    }
}

void Lib_dispo (int Nlib, string LibA[], bool prestA[])
{
    for (int i=0 ; i<Nlib ; i++)
    {
        if (prestA[i]==false)
        {
            cout << endl << "Los libros disponibles son los siguientes: " << endl;
            linea (30);
            cout << "libro: " << LibA[i] << " DISPONIBLE" << endl;
            linea (30);
        }
    }
}

void Lib_prest (int Nlib, string LibA[], bool prestA[])
{
    for (int i=0 ; i<Nlib ; i++)
    {
        if (prestA[i]==true)
        {
            cout << endl << "Los libros prestados son los siguientes: " << endl;
            linea (30);
            cout << "libro: " << LibA[i] << " PRESTADO" << endl;
            linea (30);
        }
    }
}

void Report_gnrl(int Nlib, string LibA[], bool prestA[])
{
    cout << endl;
    linea (30);
    cout << "La lista de libros es la siguiente:" << endl;
    for (int i=0 ; i<Nlib ; i++)
    {
        if (prestA[i]==false)
        {
            cout << "Libro: " << LibA[i] << " DISPONIBLE" << endl;
        }
        else
        {
            cout << "Libro: " << LibA[i] << " PRESTADO" << endl;
        }
    }
    linea (30);
    cout << endl;
}