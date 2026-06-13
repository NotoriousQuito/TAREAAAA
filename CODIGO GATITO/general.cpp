#include "general.h"

void linea (int LM)
{
    // Necesario para la apariencia del menu, se ajusta con LM en Main
    for (int i=0; i<LM; i++)
    {
        cout << "-";
        if (i == LM-1)
        {
            cout << endl;
        }
    }
}

void leerEntero (int &n)
{
    cin >> n;
    while (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada no valida, ingrese un numero entero: ";
        cin >> n;
    }
}

void leerDouble (double &n)
{
    cin >> n;
    while (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada no valida, ingrese un numero decimal: ";
        cin >> n;
    }
}

void leerString (string &s)
{
    cin >> s;
    while (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada no valida, ingrese una cadena de texto: ";
        cin >> s;
    }
}