#include "Estudiante.h"

Estudiante::Estudiante(string n) : nombre(n) {}

void Estudiante::agregarNota(float nota) {
    calificaciones.insertar(nota);
}

void Estudiante::imprimir() const {
    cout << "Estudiante: " << nombre << endl;
    cout << "Notas: ";
    calificaciones.imprimir();
    cout << endl;
    cout << "Total: " << calificaciones.suma() << " | Promedio: " << calificaciones.promedio() << endl;
}

string Estudiante::getClaveOrden() const {
    // dividir nombre en [nombre apellido]
    size_t pos = nombre.find_last_of(" ");
    if (pos == string::npos) return nombre; // por si solo hay un nombre
    string apellido = nombre.substr(pos + 1);
    string nombres = nombre.substr(0, pos);
    return apellido + " " + nombres; // formato: Apellido Nombre
}


string Estudiante::getNombre() const {
    return nombre;
}

float Estudiante::getPromedio() const {
    return calificaciones.promedio();
}

float Estudiante::getSuma() const {
    return calificaciones.suma();
}
