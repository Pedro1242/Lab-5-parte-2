#include "EstudianteList.h"

EstudianteList::EstudianteList() : head(nullptr), count(0) {}

EstudianteList::~EstudianteList() {
    NodoEst* aux;
    while (head) {
        aux = head;
        head = head->next;
        delete aux;
    }
}

void EstudianteList::insertar(Estudiante e) {
    NodoEst* nuevo = new NodoEst(e);
    if (!head) {
        head = nuevo;
    } else {
        NodoEst* temp = head;
        while (temp->next) {
            temp = temp->next;
        }
        temp->next = nuevo;
    }
    count++;
}

void EstudianteList::imprimir() const {
    NodoEst* temp = head;
    while (temp) {
        temp->est.imprimir();
        cout << "-------------------" << endl;
        temp = temp->next;
    }
}

void EstudianteList::insertarOrdenado(Estudiante e) {
    NodoEst* nuevo = new NodoEst(e);
//
    if (!head || e.getClaveOrden() < head->est.getClaveOrden()) {
        nuevo->next = head;
        head = nuevo;
    } else {
        NodoEst* temp = head;
        while (temp->next && temp->next->est.getClaveOrden() < e.getClaveOrden()) {
            temp = temp->next;
        }
        nuevo->next = temp->next;
        temp->next = nuevo;
    }
    count++;
}


NodoEst* EstudianteList::getHead() const {
    return head;
}

int EstudianteList::size() const {
    return count;
}
