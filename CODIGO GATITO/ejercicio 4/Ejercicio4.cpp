#include <iostream>
#include <string>
#include "../general.h"
#include "../general.cpp"
#include "Ejercicio4funciones.h"
using namespace std;

int main ()
{
    string usuario, Hist[100];
    int opc=0, LM=50, pin=0, Ndemov=0;
    double saldo=0;
    Create_account (usuario, pin);
    while (opc != 5)
    {
        linea (LM);
        cout << "1. Realizar deposito" << endl;
        cout << "2. Realizar retiro" << endl;
        cout << "3. Consultar saldo" << endl;
        cout << "4. Mostrar historial de movimientos" << endl;
        cout << "5. Salir" << endl;
        linea (LM);
        cout << "Seleccione una opcion: ";
        leerEntero (opc);

        switch (opc)
        {
            case 1:
                Deposito(saldo, Ndemov, Hist);
                Ndemov++;
                break;
            case 2:
                Retiro(saldo, Ndemov, Hist);
                Ndemov++;
                break;
            case 3:
                Consul_saldo(saldo);
                break;
            case 4:
                Hist_mov(Ndemov, Hist);
                break;
            case 5:
                cout << "Programa finalizado" << endl;
                break;
            default:
                cout << "Opcion no valida" << endl;
        }
    }
    return 0;
}