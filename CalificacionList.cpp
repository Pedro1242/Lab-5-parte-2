#include "CalificacionList.h"

CalificacionList::CalificacionList() : head(nullptr), count(0) {}

CalificacionList::~CalificacionList() {
    NodoCal* aux;
    while (head) {
        aux = head;
        head = head->next;
        delete aux;
    }
}

void CalificacionList::insertar(float nota) {
    NodoCal* nuevo = new NodoCal(nota);
    if (!head) {
        head = nuevo;
    } else {
        NodoCal* temp = head;
        while (temp->next) {
            temp = temp->next;
        }
        temp->next = nuevo;
    }
    count++;
}

void CalificacionList::imprimir() const {
    NodoCal* temp = head;
    while (temp) {
        cout << temp->nota << " ";
        temp = temp->next;
    }
}

float CalificacionList::suma() const {
    float total = 0;
    NodoCal* temp = head;
    while (temp) {
        total += temp->nota;
        temp = temp->next;
    }
    return total;
}

float CalificacionList::promedio() const {
    return (count == 0) ? 0 : suma() / count;
}

int CalificacionList::size() const {
    return count;
}
