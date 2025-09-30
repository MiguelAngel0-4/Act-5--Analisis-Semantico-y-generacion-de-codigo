#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <sstream>
using namespace std;

class EnsambladorSimple {
private:
    int acumulador;
    map<string, int> memoria;
    vector<string> instrucciones;
    
    int obtenerValor(const string& operando) {
        try {
            return stoi(operando);
        } catch (...) {
            if (memoria.find(operando) != memoria.end()) {
                return memoria[operando];
            }
            return 0;
        }
    }
    
    void load(const string& operando) {
        acumulador = obtenerValor(operando);
        cout << "  [OK] Cargado " << operando << " -> ACC = " << acumulador << endl;
    }
    
    void add(const string& operando) {
        int valor = obtenerValor(operando);
        int resultadoAnterior = acumulador;
        acumulador += valor;
        cout << "  [OK] " << resultadoAnterior << " + " << valor << " = " << acumulador << endl;
    }
    
    void sub(const string& operando) {
        int valor = obtenerValor(operando);
        int resultadoAnterior = acumulador;
        acumulador -= valor;
        cout << "  [OK] " << resultadoAnterior << " - " << valor << " = " << acumulador << endl;
    }
    
    void mul(const string& operando) {
        int valor = obtenerValor(operando);
        int resultadoAnterior = acumulador;
        acumulador *= valor;
        cout << "  [OK] " << resultadoAnterior << " * " << valor << " = " << acumulador << endl;
    }
    
    void store(const string& variable) {
        memoria[variable] = acumulador;
        cout << "  [OK] Almacenado ACC en " << variable << endl;
    }
    
    void imprimirMemoria() {
        cout << "  -> Memoria: {";
        bool primero = true;
        for (const auto& par : memoria) {
            if (!primero) cout << ", ";
            cout << par.first << ": " << par.second;
            primero = false;
        }
        cout << "}" << endl << endl;
    }
    
public:
    EnsambladorSimple() : acumulador(0) {}
    
    void cargarPrograma(const vector<string>& programa) {
        instrucciones = programa;
    }
    
    void ejecutar() {
        cout << "INICIANDO EJECUCION\n" << endl;
        
        for (size_t i = 0; i < instrucciones.size(); i++) {
            string instruccion = instrucciones[i];
            istringstream iss(instruccion);
            string operacion, operando;
            
            iss >> operacion >> operando;
            
            if (operacion.empty()) continue;
            
            cout << "Paso " << (i + 1) << ": " << instruccion << endl;
            
            if (operacion == "LOAD") {
                load(operando);
            } else if (operacion == "ADD") {
                add(operando);
            } else if (operacion == "SUB") {
                sub(operando);
            } else if (operacion == "MUL") {
                mul(operando);
            } else if (operacion == "STORE") {
                store(operando);
            } else {
                cout << "  [!] Instruccion desconocida: " << operacion << endl;
            }
            
            cout << "  -> Acumulador: " << acumulador << endl;
            imprimirMemoria();
        }
        
        cout << "EJECUCION COMPLETADA" << endl;
    }
    
    void inicializarVariables(const map<string, int>& variables) {
        for (const auto& par : variables) {
            memoria[par.first] = par.second;
        }
    }
    
    int obtenerResultado(const string& variable) {
        return memoria[variable];
    }
};

int main() {
    EnsambladorSimple sim;
    
    // Inicializar variables: k = (x + y) - (z * 2)
    cout << "Variables iniciales:" << endl;
    map<string, int> variables = {
        {"x", 10},
        {"y", 5},
        {"z", 3}
    };
    
    for (const auto& par : variables) {
        cout << "  " << par.first << " = " << par.second << endl;
    }
    cout << endl;
    
    sim.inicializarVariables(variables);
    
    // Programa: k = (x + y) - (z * 2)
    vector<string> programa = {
        "LOAD x",
        "ADD y",
        "STORE temp1",
        "LOAD z",
        "MUL 2",
        "STORE temp2",
        "LOAD temp1",
        "SUB temp2",
        "STORE k"
    };
    
    sim.cargarPrograma(programa);
    sim.ejecutar();
    
    // Imprimir resultado final
    cout << "\n" << string(50, '=') << endl;
    cout << "RESULTADO FINAL:" << endl;
    cout << "k = (x + y) - (z * 2)" << endl;
    cout << "k = (" << variables["x"] << " + " << variables["y"] 
         << ") - (" << variables["z"] << " * 2)" << endl;
    cout << "k = " << sim.obtenerResultado("k") << endl;
    cout << string(50, '=') << endl;
    
    return 0;
}