#ifndef CALIFICACIONLIST_H
#define CALIFICACIONLIST_H

#include <iostream>
using namespace std;

struct NodoCal {
    float nota;
    NodoCal* next;
    NodoCal(float n) : nota(n), next(nullptr) {}
};

class CalificacionList {
private:
    NodoCal* head;
    int count;
public:
    CalificacionList();
    ~CalificacionList();
    void insertar(float nota);
    void imprimir() const;
    float suma() const;
    float promedio() const;
    int size() const;
};

#endif
