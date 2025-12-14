#ifndef LISTASTUDENTIORDONATA_H
#define LISTASTUDENTIORDONATA_H

#include "ListaStudenti.h"

class ListaStudentiOrdonata : public ListaStudenti {
private:
    bool (*comparator)(Student*, Student*);

public:
    ListaStudentiOrdonata(bool (*comp)(Student*, Student*) = nullptr)
        : comparator(comp) {
        varf = nullptr;
        nrNoduri = 0;
    }

    void adauga(StudentCNP* s) override {
        if (!s) return;

        Nod* current = varf;
        while (current) {
            if (current->getInfo()->getCNP() == s->getCNP()) {
                delete s; // Important: ștergem obiectul creat
                return;
            }
            current = current->getUrmator();
        }

        if (!comparator || !varf) {
            Nod* nou = new Nod(s, varf);
            varf = nou;
            nrNoduri++;
            return;
        }

        if (comparator(static_cast<Student*>(s), static_cast<Student*>(varf->getInfo()))) {
            Nod* nou = new Nod(s, varf);
            varf = nou;
            nrNoduri++;
            return;
        }

        Nod* currentNod = varf;
        while (currentNod->getUrmator()) {
            if (comparator(static_cast<Student*>(s),
                          static_cast<Student*>(currentNod->getUrmator()->getInfo()))) {
                break;
            }
            currentNod = currentNod->getUrmator();
        }

        Nod* nou = new Nod(s, currentNod->getUrmator());
        currentNod->setUrmator(nou);
        nrNoduri++;
    }
};

#endif