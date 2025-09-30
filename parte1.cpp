// Parte uno
// ¿Existe error semántico?
// ¿Por qué ocurre?
// Propón dos formas de corregirlo.

// float precio = 19.99;
// int unidades = 3;
// string total = precio * unidades;

// ¿hay un error semantico?, Por qué ocurre?
// Respuesta: El problema se puede notar porque la variable total fue declarada como un string,
// pero el resultado de precio * unidades es un valor numérico de tipo float. 
// En el lenguaje C++ no existe conversión implícita entre un número y una cadena, 
// por lo que el compilador no sabe cómo guardar un valor numérico directamente dentro de un string.

// opcion uno:
// como correr el codigo: cd .\activdad5
// g++ parte1.cpp -
//  ./a.exe

#include <iostream>
using namespace std;

int main() {
    float precio = 19.99;
    int unidades = 3;
    float total = precio * unidades;

    cout << "Total (float): " << total << endl;

    return 0;
}

