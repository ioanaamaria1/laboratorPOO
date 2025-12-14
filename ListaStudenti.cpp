#include "ListaStudenti.h"
#include <iostream>
using namespace std;

ListaStudenti::ListaStudenti() {
    varf = nullptr;
    nrNoduri = 0;
}

ListaStudenti::ListaStudenti(const char* numeFisier) {
    varf = nullptr;
    nrNoduri = 0;

    if (!numeFisier) return;

    ifstream fin(numeFisier);
    if (!fin) {
        cout << "Eroare la deschiderea fisierului: " << numeFisier << endl;
        return;
    }

    string linie;
    while (getline(fin, linie)) {
        if (linie.empty()) continue;

        stringstream ss(linie);
        string nume_complet, spec, an_str, media_str, cnp;

        getline(ss, nume_complet, ';');
        getline(ss, spec, ';');
        getline(ss, an_str, ';');
        getline(ss, media_str, ';');
        getline(ss, cnp, ';');

        try {
            int an = stoi(an_str);
            float media = stof(media_str);

            StudentCNP* student = new StudentCNP(nume_complet, spec, an, media, cnp);
            adauga(student);
        } catch (const exception& e) {
            cout << "Eroare la parsarea liniei: " << linie << endl;
            cout << "Eroare: " << e.what() << endl;
        }
    }

    fin.close();
}

ListaStudenti::ListaStudenti(const ListaStudenti& alta) {
    varf = nullptr;
    nrNoduri = 0;

    ListaStudenti temp;
    for (Nod* p = alta.varf; p; p = p->getUrmator()) {
        StudentCNP* original = p->getInfo();
        temp.adauga(new StudentCNP(original->getNume(),
                                  original->getSpecializare(),
                                  original->getAn(),
                                  original->getMedia(),
                                  original->getCNP()));
    }

    for (Nod* p = temp.varf; p; p = p->getUrmator()) {
        StudentCNP* original = p->getInfo();
        adauga(new StudentCNP(original->getNume(),
                             original->getSpecializare(),
                             original->getAn(),
                             original->getMedia(),
                             original->getCNP()));
    }
}

ListaStudenti::~ListaStudenti() {
    while (varf)
        eliminaVarf();
}

void ListaStudenti::eliminaVarf() {
    if (!varf) return;
    Nod* aux = varf->getUrmator();
    delete varf->getInfo();
    delete varf;
    varf = aux;
    nrNoduri--;
}

void ListaStudenti::adauga(StudentCNP* s) {
    Nod* nou = new Nod(s, varf);
    varf = nou;
    nrNoduri++;
}

void ListaStudenti::afiseaza() {
    cout << "Numar studenti: " << nrNoduri << endl;

    for (Nod* p = varf; p; p = p->getUrmator()) {
        p->getInfo()->afiseaza();
    }
    cout << endl;
}

int ListaStudenti::lungime() const {
    return nrNoduri;
}

StudentCNP* ListaStudenti::operator[](int index) {
    Nod* p = varf;
    for (int i = 0; p && i < index; i++)
        p = p->getUrmator();
    return p ? p->getInfo() : nullptr;
}

ListaStudenti ListaStudenti::operator-(const ListaStudenti& alta) {
    ListaStudenti rezultat;

    for (Nod* a = varf; a; a = a->getUrmator()) {
        bool gasit = false;

        for (Nod* b = alta.varf; b; b = b->getUrmator()) {
            if (a->getInfo()->getCNP() == b->getInfo()->getCNP()) {
                gasit = true;
                break;
            }
        }

        if (!gasit) {
            StudentCNP* original = a->getInfo();
            rezultat.adauga(new StudentCNP(original->getNume(),
                                          original->getSpecializare(),
                                          original->getAn(),
                                          original->getMedia(),
                                          original->getCNP()));
        }
    }
    return rezultat;
}