#include "Employes.h"

int Employes::idEmploye = 0;
double Employes::valeur = 100.0;
Employes::Employes(string n, double IS) :nom(n), IndiceS(IS)
{
	idEmploye++;
	this->matricule = idEmploye;
}

double Employes::Calcule_salaire() const
{
	return  this->IndiceS * this->valeur;
}

void Employes::afficher() const
{
	cout << "LE NOM:" << this->nom << endl;
	cout << "LA MATRICULE: " << this->matricule << endl;
	cout << "INDICE SALAIRE :" << this->IndiceS << endl;
}

void Employes::changerValeur(double nValeur)
{
	valeur = nValeur;
}


