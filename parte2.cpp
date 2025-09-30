// x = (m + n) * (p - q) / r
// Parte 2 - Construcción de código intermedio
// Expresión original: x = (m + n) * (p - q) / r
// El objetivo es descomponerla en código de tres direcciones
// usando variables temporales T1, T2, T3, T4.

//como correr el codigo: cd .\activdad5
// g++ parte2.cpp -o parte2.exe
//  .\parte2.exe

#include <iostream>
using namespace std;

int main() {
    // Declaramos las variables base de la expresión
    int m = 5, n = 3, p = 10, q = 2, r = 4;
    int x; // Resultado final

    // Paso 1: T1 = m + n
    // Guardamos en T1 la suma de m y n.
    int T1 = m + n;

    // Paso 2: T2 = p - q
    // Guardamos en T2 la resta de p y q.
    int T2 = p - q;

    // Paso 3: T3 = T1 * T2
    // Multiplicamos los temporales anteriores y lo guardamos en T3.
    int T3 = T1 * T2;

    // Paso 4: T4 = T3 / r
    // Dividimos el resultado de T3 entre r y lo guardamos en T4.
    int T4 = T3 / r;

    // Paso 5: x = T4
    // Finalmente asignamos el valor del temporal T4 a la variable x.
    x = T4;

    // Mostramos todos los resultados intermedios para verificar
    cout << "Resultados intermedios del codigo en tres direcciones:\n";
    cout << "T1 = m + n = " << T1 << endl;
    cout << "T2 = p - q = " << T2 << endl;
    cout << "T3 = T1 * T2 = " << T3 << endl;
    cout << "T4 = T3 / r = " << T4 << endl;
    cout << "x = " << x << endl;

    return 0;
}
