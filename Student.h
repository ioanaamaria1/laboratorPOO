#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <iostream>
using namespace std;

class Student {
protected:
    string nume_complet;
    string specializare;
    int an;
    float media;

public:
    Student(string nume_complet = "", string specializare = "", int an = 0, float media = 0.0)
        : nume_complet(nume_complet), specializare(specializare), an(an), media(media) {}

    virtual ~Student() {}

    virtual void afiseaza() const {
        cout << nume_complet << " | "
             << specializare << " | "
             << an << " | "
             << media;
    }

    float getMedia() const {
        return media;
    }

    string getNume() const {
        return nume_complet;
    }

    string getSpecializare() const {
        return specializare;
    }

    int getAn() const {
        return an;
    }
};

#endif