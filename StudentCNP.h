#ifndef STUDENTCNP_H
#define STUDENTCNP_H

#include "Student.h"
#include <string>
#include <iostream>
using namespace std;

class StudentCNP : public Student {
    string CNP;
public:
    StudentCNP(string nume_complet = "", string specializare = "", int an = 0, float media = 0.0, string c = "") :
        Student(nume_complet, specializare, an, media), CNP(c) {}

    void afiseaza() const override {
        cout << nume_complet << ";" << specializare << ";" << an << ";" << media << ";" << CNP << endl;
    }

    string getCNP() const { return CNP; }

    bool operator==(const StudentCNP& other) const {
        return CNP == other.CNP;
    }
};

#endif