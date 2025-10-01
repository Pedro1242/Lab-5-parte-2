#ifndef ESTUDIANTELIST_H
#define ESTUDIANTELIST_H

#include "Estudiante.h"

struct NodoEst {
    Estudiante est;
    NodoEst* next;
    NodoEst(Estudiante e) : est(e), next(nullptr) {}
};

class EstudianteList {
private:
    NodoEst* head;
    int count;
public:
    EstudianteList();
    ~EstudianteList();
    void insertar(Estudiante e);
    void imprimir() const;
    NodoEst* getHead() const;
    int size() const;
    void insertarOrdenado(Estudiante e);

};

#endif
