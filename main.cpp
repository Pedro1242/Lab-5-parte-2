#include <iostream>
#include <fstream>
#include <limits>
#include "EstudianteList.h"
using namespace std;

int main() {
    EstudianteList lista;
    ifstream archivo("estudiantes.txt");

    if (!archivo) {
        cout << "Error al abrir el archivo." << endl;
        return 1;
    }

    string nombre;
    while (getline(archivo, nombre)) {
        if (!nombre.empty()) {
            Estudiante e(nombre);
            lista.insertarOrdenado(e); // se inserta ordenado por apellido
        }
    }
    archivo.close();

    NodoEst* temp = lista.getHead();
    while (temp) {
        cout << "Ingrese notas para " << temp->est.getNombre()
             << " (max 4, -1 para terminar):" << endl;

        int count = 0;
        while (count < 4) {
            float nota;
            cout << "Nota " << (count + 1) << ": ";

            // 🔹 Validación de entrada
            while (!(cin >> nota)) {
                cin.clear(); // limpiar el error
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // descartar basura
                cout << "Entrada invalida. Ingrese un numero entre 0 y 5, o -1 para terminar: ";
            }

            if (nota == -1) break; // usuario decide no poner más notas

            if (nota < 0.0 || nota > 5.0) {
                cout << "La nota debe estar entre 0 y 5. Intente nuevamente." << endl;
                continue;
            }

            temp->est.agregarNota(nota);
            count++;
        }
        temp = temp->next;
    }

    cout << "\n=== Resultados (ordenados por apellido) ===" << endl;
    lista.imprimir();

    return 0;
}
