#ifndef NOD_H
#define NOD_H

#include "StudentCNP.h"

class Nod {
private:
    StudentCNP* info;
    Nod* urmator;

public:
    Nod(StudentCNP* s, Nod* next = nullptr) : info(s), urmator(next) {}

    StudentCNP* getInfo() const { return info; }
    Nod* getUrmator() const { return urmator; }

    void setInfo(StudentCNP* s) { info = s; }
    void setUrmator(Nod* n) { urmator = n; }
};

#endif