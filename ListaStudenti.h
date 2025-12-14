#ifndef LISTASTUDENTI_H
#define LISTASTUDENTI_H

#include "Nod.h"
#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

class ListaStudenti {
protected:
    Nod* varf;
    int nrNoduri;

public:
    ListaStudenti();
    ListaStudenti(const char* numeFisier);
    ListaStudenti(const ListaStudenti& alta);
    virtual ~ListaStudenti();

    void eliminaVarf();
    virtual void adauga(StudentCNP* s);
    void afiseaza();
    int lungime() const;

    StudentCNP* operator[](int index);
    ListaStudenti operator-(const ListaStudenti& alta);

    Nod* getVarf() const { return varf; }
    int getNrNoduri() const { return nrNoduri; }
};

#endif