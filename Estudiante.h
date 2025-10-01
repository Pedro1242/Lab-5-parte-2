#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include <iostream>
#include <string>
#include "CalificacionList.h"
using namespace std;

class Estudiante {
private:
    string nombre;
    CalificacionList calificaciones;
public:
    Estudiante(string n="");
    void agregarNota(float nota);
    void imprimir() const;
    string getNombre() const;
    float getPromedio() const;
    float getSuma() const;
    string getClaveOrden() const; // apellido-nombre

};

#endif
