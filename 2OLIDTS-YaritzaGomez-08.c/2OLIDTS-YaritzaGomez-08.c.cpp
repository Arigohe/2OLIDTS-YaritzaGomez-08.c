// 2OLIDTS-YaritzaGomez-08.c.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    const int capacidad = 10;
    vector<int> elementos(capacidad);
    int cima = -1;
    cout << "tecla elemento de la pila (termina con -1)\n" << endl;

    int x = 0;
    const int CLAVE = -1;
    while (x != CLAVE)
    {
        string entrada;
        cin >> entrada;

        try
        {
            x = stoi(entrada);
            if (cima < capacidad - 1) 
            {
                cima++;
                elementos[cima] = x;
            }
            else
            {
                cout << "" << "pila llena" << endl; 
                break;
            }
        }
        catch(const invalid_argument&)
        {
            cout << "entrada no valida\n" << endl;
            if (cima >= 0)
            {
                cout << "los elementos de la pila son: \n" << endl;
                while (cima >= 0)
                {
                    x = elementos[cima];
                        cima--;
                    cout << x << endl;
                }
            }
            else
            {
                cout << "la pila esta vacia" << endl;
            }
        }

    }

    return 0;
