#include <iostream>
#include <string>
#include "../general.h"
using namespace std;

void Create_account (string & usuario, int & pin)
{
    int aux=0;
    cout << "Comencemos creando una cuenta" << endl;
    cout << "Ingrese su nombre de usuario" << endl;
    leerString (usuario);
    cout << endl;
    while (aux!=4)
    {
        aux = 0;
        cout << "Ingrese su pin de 4 digitos" << endl;
        leerEntero (pin);
        int Vpin=pin;
        while (Vpin != 0)
        {
            Vpin=Vpin/10;
            aux++;
        }
        if (aux !=4)
        {
            cout << "pin invalido, intente nuevamente"<< endl;
        }
    }
    cout << endl << "Pin valido" << endl;
    linea (30);
    int intPin;
    string intUsu;
    bool acceso = false;
    while (acceso == false)
    {
        cout << "Ingrese su usuario para acceder" << endl;
        leerString(intUsu);
        cout << "Ingrese su pin" << endl;
        leerEntero(intPin);
        if (intUsu == usuario && intPin == pin)
        {
            acceso = true;
            cout << "Acceso concedido" << endl;
        }
        else
        {
            cout << "Datos incorrectos, intente nuevamente" << endl;
        }
    }
}

void Deposito (double &saldo, int Ndemov, string Hist[])
{
    double monto;
    bool DValido = false;
    while (DValido == false)
    {
        cout << endl << "Ingrese el monto a depositar: " << endl;
        leerDouble(monto);
        if (monto <= 0)
        {
            cout << "Monto invalido, debe ser mayor a 0" << endl;
        }
        else
        {
            DValido = true;
        }
    }
    saldo = saldo + monto;
    Hist[Ndemov] = "Deposito: " + to_string(monto);
    cout << "Deposito exitoso" << endl;
}

void Retiro (double &saldo, int Ndemov, string Hist[])
{
    double monto;
    bool DValido = false;
    while (DValido == false)
    {
        cout << endl << "Ingrese el monto a retirar: ";
        leerDouble(monto);
        if (monto <= 0)
        {
            cout << "Monto invalido, debe ser mayor a 0" << endl;
        }
        else if (monto > saldo)
        {
            cout << "Fondos insuficientes" << endl;
        }
        else
        {
            DValido = true;
        }
    }
    saldo = saldo - monto;
    Hist[Ndemov] = "Retiro: " + to_string(monto);
    cout << "Retiro exitoso" << endl;
}

void Consul_saldo (double &saldo)
{
    cout << endl << "Su saldo actual es: " << saldo << endl;
}

void Hist_mov (int Ndemov, string Hist[])
{
    if (Ndemov == 0)
    {
        cout << "No hay movimientos registrados" << endl;
    }
    else
    {
        for (int i=0; i<Ndemov; i++)
        {
            cout << Hist[i] << endl;
        }
    }
}
