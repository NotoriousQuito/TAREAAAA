#include <iostream>
#include <string>
#include "../general.h"
using namespace std;

void reg_est(string EstA[], int Nest)
{
    bool existe = true;
    while (existe == true)
    {
        existe = false;
        cout << endl << "Ponga el nombre del estudiante: " << endl;
        leerString(EstA[Nest]);

        if (Nest > 0)
        {
            for (int i = 0; i < Nest; i++)
            {
                if (EstA[Nest] == EstA[i])
                {
                    cout << endl << "El estudiante ya existe, no se puede registrar" << endl;
                    existe = true;
                }
            }
        }
        else
        {
            existe = false;
        }
    }
    cout << endl << "Estudiante registrado exitosamente" << endl;
}

void reg_not(string EstA[], double prom[], double parc[], double pract[], double final[], int Nest, bool aprob[])
{
    string busqueda;
    int found = 0;
    bool existe = false;
    cout << endl << "Ponga el nombre del estudiante: " << endl;
    leerString(busqueda);

    //Buscar el estudiante en el arreglo
    for (int i = 0; i < Nest; i++)
    {
        if (busqueda == EstA[i])
        {
            existe = true;
            found = i;
            i = Nest; //deja de buscar en el arreglo
        }
    }

    if (existe == false)
    {
        cout << endl << "El estudiante no existe" << endl;
    }
    else
    {
        double parciales[3];
        for (int i=0; i<3; i++)
        {
            parciales[i] = -1;
        }
        while(parciales[0] < 1 || parciales[0] > 100)
        {
            cout << endl << "Ponga la nota de su primer parcial" << endl;
            leerDouble (parciales[0]);
            if  (parciales[0] < 1 || parciales[0] > 100)
            cout << endl << "Invalido" << endl;
        }
         while (parciales[1] < 1 || parciales[1] > 100)
        {
            cout << endl << "Ponga la nota de su segundo parcial" << endl;
            leerDouble(parciales[1]);
            if (parciales[1] < 1 || parciales[1] > 100)
                cout << endl << "Invalido" << endl;
        }
        while (parciales[2] < 1 || parciales[2] > 100)
        {
            cout << endl << "Ponga la nota de su tercer parcial" << endl;
            leerDouble(parciales[2]);
            if (parciales[2] < 1 || parciales[2] > 100)
                cout << endl << "Invalido" << endl;
        }
        double menor = parciales [0];
        for (int i=1; i<3; i++)
        {
            if (menor> parciales [i])
            {
                menor = parciales [i];
            }
        }
        parc[found]= (parciales[0] + parciales[1] + parciales[2] - menor) / 2;
        parc[found]= (40 * parc[found])/100;
        int n;
        cout << endl << "numero de practicas que realizo";
        leerEntero(n);
        double practicas[n];
        for (int i=0; i<n; i++)
        {
            practicas[i] = -1;
        }
        for (int i=0; i<n; i++)
        {
            while (practicas[i] < 1 || practicas[i] > 100)
            {
                cout << endl << "Ponga la nota de la practica N " << i+1 << endl;
                leerDouble(practicas[i]);
                if (practicas[i] < 1 || practicas[i] > 100)
                cout << endl << "Invalido" << endl;
            }
        }
        double a=0;
        for (int i=0; i<n; i++)
        {
            a=a+practicas[i];
        }
        pract[found]= a / n;
        pract[found]= (10 * pract[found])/100;
        cout << endl << "ingrese la nota de su examen final" << endl;
        leerDouble (final[found]);
        final[found]= (50 * final[found])/100;
        prom[found] = pract[found] + parc [found] + final [found];
        if (prom [found] > 51)
        {
            aprob[found]= true;
        }
        else 
        {
            aprob[found]= false;
        }
    }
}

void calc_prom(string EstA[], double prom[], int Nest, bool aprob[])
{
    string busqueda;
    int found = 0;
    bool existe = false;
    cout << endl << "Ponga el nombre del estudiante: " << endl;
    leerString(busqueda);

    //Buscar el estudiante en el arreglo
    for (int i = 0; i < Nest; i++)
    {
        if (busqueda == EstA[i])
        {
            existe = true;
            found = i;
            i = Nest; //deja de buscar en el arreglo
        }
    }

    if (existe == false)
    {
        cout << endl << "El estudiante no existe" << endl;
    }
    else
    {
        cout << "Reporte de notas - " << EstA[found] << endl;
        linea (40);
        cout << "PROMEDIO FINAL:       " << prom[found]  << endl;
        linea (40);
        if (aprob [found] == true)
        {
            cout << "APROBADO" << endl;
        }
        else 
        {
            cout << "REPROBADO" << endl;
        }
    }
}

void Rep_Ap(string EstA[], double prom[], int Nest, bool aprob[])
{
    cout << endl << "Reporte de Aprobados" << endl;
    bool hayAprobados = false;
    for (int i = 0; i < Nest; i++)
    {
        if (aprob[i] == true)
        {
            cout << EstA[i] << endl;
            cout << "Promedio: " << prom[i] << " APROBADO";
            hayAprobados = true;
        }
    }

    if (hayAprobados == false)
    {
        cout << "No hay estudiantes aprobados." << endl;
    }
}

void Mayor_menor(string EstA[], double prom[], int Nest)
{
    int mayor=0, menor=0;
    for (int i = 0; i < Nest; i++)
    {
        if (prom[i] > prom[mayor])
        {
            mayor = i;
        }
        if (prom[i] < prom[menor])
        {
            menor = i;
        }
    }
    cout << endl << "Promedio mayor  y menor" << endl;
    cout << "Mayor promedio: " << EstA[mayor] << " con " << prom[mayor] << endl;
    cout << "Menor promedio: " << EstA[menor] << " con " << prom[menor] << endl;
}

void Buscar(string EstA[], double prom[], double parc[], double pract[], double final[], int Nest, bool aprob[])
{
        string busqueda;
    int found = 0;
    bool existe = false;
    cout << endl << "Ponga el nombre del estudiante: " << endl;
    leerString(busqueda);

    for (int i = 0; i < Nest; i++)
    {
        if (busqueda == EstA[i])
        {
            existe = true;
            found = i;
            i = Nest;
        }
    }

    if (existe == false)
    {
        cout << endl << "El estudiante no existe" << endl;
    }
    else
    {
        cout << "Reporte de notas - " << EstA[found] << endl;
        linea (40);
        cout << "Parciales (40%):      " << parc[found]  << endl;
        cout << "Practicas (10%):      " << pract[found] << endl;
        cout << "Examen final (50%):   " << final[found] << endl;
        linea (40);
        cout << "PROMEDIO FINAL:       " << prom[found]  << endl;
        linea (40);
        if (aprob [found] == true)
        {
            cout << "APROBADO" << endl;
        }
        else 
        {
            cout << "REPROBADO" << endl;
        }
    }
}

void Prom_gnrl(double prom[], int Nest)
{
    double suma = 0;
    for (int i = 0; i < Nest; i++)
    {
        suma = suma + prom[i];
    }
    double promedioGeneral = suma / Nest;
    cout << endl << "El promedio general de la clase es: " << promedioGeneral << endl;
}

void Rep_detallado (string EstA[], double prom[], double parc[], double pract[], double final[], int Nest, bool aprob[])
{
    linea (70);
    for (int i = 0; i < Nest; i++)
    {
        cout << EstA[i] << " parciales: " << parc[i] << " practicas: " << pract[i] << " final: " << final[i] << " promedio: " << prom[i] << endl;
        if (aprob[i]== true)
        {
            cout << "APROBADO" << endl;
        }
        else
        {
            cout << "REPROBADO" << endl;
        }
        linea (70);
    } 
}