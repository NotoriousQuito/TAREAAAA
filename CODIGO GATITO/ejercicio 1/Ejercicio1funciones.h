#include <iostream>
#include <string>
#include "../general.h"
using namespace std;

void Reg_prod (string prodA[],  double prezA[], int stockA[], int NPr)
{
    bool existe = true;
    while (existe == true)
    {
        existe = false;
        cout << endl << "Ponga el nombre del producto: " << endl;
        leerString(prodA[NPr]);
        if (NPr > 0)
        {
            for (int i=0; i<NPr; i++)
            {
                if (prodA[NPr] == prodA[i])
                    {
                        cout << endl << "El producto ya existe, no se puede registrar" << endl;
                        existe = true;
                    }
            }
        } 
        else
        {
            existe = false;
        }
    }
    cout << "Ponga el precio del producto: " << endl;
    leerDouble(prezA[NPr]);
    cout << "Ponga el stock del producto: " << endl;
    leerEntero(stockA[NPr]);
    if (stockA[NPr] < 0)
    {
        stockA[NPr] = 0;
        cout << endl << "El stock no puede ser negativo, se establecio en 0" << endl;
    }
    cout << endl << "Producto registrado exitosamente" << endl;
}


void ventas (string prodA[], double prezA[], int stockA[], int NPr, double RepA[])
{
    string busqueda;
    int found = 0;
    bool existe = false;
    cout << endl << "Que producto desea vender: " << endl;
    leerString(busqueda);
    //Buscar el producto en el arreglo
    for (int i=0; i<NPr; i++)
    {
        if (busqueda == prodA[i])
        {
            existe = true;
            found = i;
            i=NPr; //deja de buscar en el arreglo
        }
    }
    if (existe == false)
    {
        cout << endl << "El producto no existe" << endl;
    }
    else
    {
        int venta;
        cout << "El stock del producto es: " << stockA[found] << endl<< "Cuantas unidades desea vender: " << endl;
        leerEntero(venta);
        if (venta>stockA[found])
        {
            cout << endl << "stock insuficiente" << endl;
        }
        else
        {
            if (venta <= 0)
            {
                cout << endl << "La cantidad a vender no puede ser negativa o 0" << endl;
            }
            else
            {
            stockA[found] = stockA[found] - venta;
            cout << endl << "Venta realizada exitosamente" << endl;
            RepA[found] = RepA[found] + (prezA[found] * venta);
            }
        }
    }
}

void buscar (string prodA[], double prezA[], int stockA[], int NPr)
{
    string busqueda;
    bool existe = false;
    int found;
    cout << endl << "Que producto desea buscar: " << endl;
    leerString(busqueda);
    //Buscar el producto en el arreglo
    for (int i=0; i<NPr; i++)
    {
        if (busqueda == prodA[i])
        {
            existe = true;
            found = i;
            i=NPr; //deja de buscar en el arreglo
        }
    }
    if (existe == false)
    {
        cout << endl << "El producto no existe" << endl;
    }
    else
    {
        cout << endl << "Producto encontrado" << endl << "Nombre: " << prodA[found] << endl << "Precio: " << prezA[found] << endl << "Stock: " << stockA[found] << endl;
    }
}

void reporte (string prodA[], double RepA[], int NPr)
{
    for (int i=0; i<NPr; i++)
    {
        if (RepA[i] > 0)
        {
            cout << endl << "Producto: " << prodA[i] << "      " << "Ingresos por ventas: " << RepA[i] << " Bs" << endl;
        }
    }
}

void Ing_Total(int NPr, double RepA[])
{
    double total = 0;
    for (int i=0; i< NPr; i++)
    {
        total =total + RepA[i];
    }
    cout << endl << "Los ingresos totales son: " << total << " Bs" << endl;
}