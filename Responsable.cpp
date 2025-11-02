#include "Responsable.h"

Responsable::Responsable(string n, double IS):Employes(n,IS)
{
	this->nbSubordonnes = 0;
}

void Responsable::ajouterSubordonnes(Employes* E)
{
	if (nbSubordonnes < 10) {
		this->subordonnes[this->nbSubordonnes] = E;
		nbSubordonnes++;
	}
	else {
		cout << "Impossible d'ajouter plus de subordonnés!" << endl;
	}
}

void Responsable::afficherInferieurDirect() const
{
	cout << "Inferieur direct de" << this->nom << ":" << endl;
	for (int i = 0; i < this->nbSubordonnes; i++) {
		this->subordonnes[i]->afficher();
	}
}

void Responsable::afficher()const
{
	Employes::afficher();
	cout << "RESPONSABLE:" << this->nom << endl;
}


