#pragma once
#include "Employes.h"
#include <iostream>
using namespace std;
class Responsable :
    public Employes
{
private:
    Employes* subordonnes[10];
    int nbSubordonnes;
public:
    Responsable(string, double);
    void ajouterSubordonnes(Employes* E);
    void afficherInferieurDirect() const;
    /*void afficherTousInferieur() const;*/
    void afficher()const;
};

