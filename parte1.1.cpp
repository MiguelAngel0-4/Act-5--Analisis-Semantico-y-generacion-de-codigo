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

// opcion dos:
// convertimos el resultado a string y guardamos el resultado como texto.
// Aquí usamos to_string() para transformar el valor numérico en una cadena y así sí es compatible con string.

//como correr el codigo: cd .\activdad5
// g++ parte1.1.cpp 
//  ./a.exe

#include <string>
#include <iostream>
using namespace std;

int main() {
    float precio = 19.99;
    int unidades = 3;
    string total = to_string(precio * unidades);
    cout << "Total: " << total << endl;
    return 0;
}
