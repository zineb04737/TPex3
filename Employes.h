#pragma once
#include <iostream>
using namespace std;
class Employes
{
protected:
	string nom;
	int matricule;//unique
	double IndiceS;
    static int idEmploye;
	static double valeur;
public:
	Employes(string,double );
	double Calcule_salaire() const;
	void afficher()const;
	static void changerValeur(double nValeur);
};

