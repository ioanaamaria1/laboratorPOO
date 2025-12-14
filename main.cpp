#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "ListaStudentiOrdonata.h"

using namespace std;


bool comparaDupaCNP(Student* s1, Student* s2) {
    if (!s1 || !s2) return false;


    StudentCNP* sc1 = dynamic_cast<StudentCNP*>(s1);
    StudentCNP* sc2 = dynamic_cast<StudentCNP*>(s2);

    if (!sc1 || !sc2) return false;

    return sc1->getCNP() < sc2->getCNP();
}

bool comparaDupaMedia(Student* s1, Student* s2) {
    if (!s1 || !s2) return false;
    return s1->getMedia() > s2->getMedia();
}

bool comparaDupaNume(Student* s1, Student* s2) {
    if (!s1 || !s2) return false;
    return s1->getNume() < s2->getNume();
}

bool comparaDupaAnSiMedia(Student* s1, Student* s2) {
    if (!s1 || !s2) return false;
    if (s1->getAn() == s2->getAn()) {
        return s1->getMedia() > s2->getMedia();
    }
    return s1->getAn() < s2->getAn();
}

int main() {

    cout << "1. LISTA ORDONATA DUPA CNP:" << endl;
    ListaStudentiOrdonata listaCNP(comparaDupaCNP);

    ifstream f1("studenti1.txt");
    if (f1.is_open()) {
        string linie;
        while (getline(f1, linie)) {
            if (linie.empty()) continue;

            stringstream ss(linie);
            string nume, prenume, specializare, an_str, media_str, cnp;

            getline(ss, nume, ',');
            getline(ss, prenume, ',');
            getline(ss, specializare, ',');
            getline(ss, an_str, ',');
            getline(ss, media_str, ',');
            getline(ss, cnp);

            string numeComplet = nume + " " + prenume;
            int an = stoi(an_str);
            float media = stof(media_str);

            listaCNP.adauga(new StudentCNP(numeComplet, specializare, an, media, cnp));
        }
        f1.close();
    }

    listaCNP.afiseaza();

    cout << "\n2. LISTA ORDONATA DUPA NUME:" << endl;
    ListaStudentiOrdonata listaNume(comparaDupaNume);

    ifstream f2("studenti1.txt");
    if (f2.is_open()) {
        string linie;
        while (getline(f2, linie)) {
            if (linie.empty()) continue;

            stringstream ss(linie);
            string nume, prenume, specializare, an_str, media_str, cnp;

            getline(ss, nume, ',');
            getline(ss, prenume, ',');
            getline(ss, specializare, ',');
            getline(ss, an_str, ',');
            getline(ss, media_str, ',');
            getline(ss, cnp);

            string numeComplet = nume + " " + prenume;
            int an = stoi(an_str);
            float media = stof(media_str);

            listaNume.adauga(new StudentCNP(numeComplet, specializare, an, media, cnp));
        }
        f2.close();
    }

    listaNume.afiseaza();


    cout << "\n3. LISTA ORDONATA DUPA MEDIE (descrescator):" << endl;
    ListaStudentiOrdonata listaMedia(comparaDupaMedia);

    ifstream f3("studenti1.txt");
    if (f3.is_open()) {
        string linie;
        while (getline(f3, linie)) {
            if (linie.empty()) continue;

            stringstream ss(linie);
            string nume, prenume, specializare, an_str, media_str, cnp;

            getline(ss, nume, ',');
            getline(ss, prenume, ',');
            getline(ss, specializare, ',');
            getline(ss, an_str, ',');
            getline(ss, media_str, ',');
            getline(ss, cnp);

            string numeComplet = nume + " " + prenume;
            int an = stoi(an_str);
            float media = stof(media_str);

            listaMedia.adauga(new StudentCNP(numeComplet, specializare, an, media, cnp));
        }
        f3.close();
    }

    ifstream f4("studenti2.txt");
    if (f4.is_open()) {
        string linie;
        while (getline(f4, linie)) {
            if (linie.empty()) continue;

            stringstream ss(linie);
            string nume, prenume, specializare, an_str, media_str, cnp;

            getline(ss, nume, ',');
            getline(ss, prenume, ',');
            getline(ss, specializare, ',');
            getline(ss, an_str, ',');
            getline(ss, media_str, ',');
            getline(ss, cnp);

            string numeComplet = nume + " " + prenume;
            int an = stoi(an_str);
            float media = stof(media_str);

            listaMedia.adauga(new StudentCNP(numeComplet, specializare, an, media, cnp));
        }
        f4.close();
    }

    listaMedia.afiseaza();

    cout << "\n4. LISTA ORDONATA DUPA AN SI MEDIE:" << endl;
    ListaStudentiOrdonata listaAnMedia(comparaDupaAnSiMedia);

    ifstream f5("studenti1.txt");
    if (f5.is_open()) {
        string linie;
        while (getline(f5, linie)) {
            if (linie.empty()) continue;

            stringstream ss(linie);
            string nume, prenume, specializare, an_str, media_str, cnp;

            getline(ss, nume, ',');
            getline(ss, prenume, ',');
            getline(ss, specializare, ',');
            getline(ss, an_str, ',');
            getline(ss, media_str, ',');
            getline(ss, cnp);

            string numeComplet = nume + " " + prenume;
            int an = stoi(an_str);
            float media = stof(media_str);

            listaAnMedia.adauga(new StudentCNP(numeComplet, specializare, an, media, cnp));
        }
        f5.close();
    }

    ifstream f6("studenti2.txt");
    if (f6.is_open()) {
        string linie;
        while (getline(f6, linie)) {
            if (linie.empty()) continue;

            stringstream ss(linie);
            string nume, prenume, specializare, an_str, media_str, cnp;

            getline(ss, nume, ',');
            getline(ss, prenume, ',');
            getline(ss, specializare, ',');
            getline(ss, an_str, ',');
            getline(ss, media_str, ',');
            getline(ss, cnp);

            string numeComplet = nume + " " + prenume;
            int an = stoi(an_str);
            float media = stof(media_str);

            listaAnMedia.adauga(new StudentCNP(numeComplet, specializare, an, media, cnp));
        }
        f6.close();
    }

    listaAnMedia.afiseaza();

    return 0;
}