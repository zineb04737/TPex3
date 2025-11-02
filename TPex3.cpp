// TPex3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "Employes.h"
#include "Responsable.h"
int main()
{
	cout << "==========EMPLOYES========" << endl;
	Employes E1("ZINEB", 2.5);
	Employes* E2 = new Employes("YAHYA", 3.0);
	Employes E3("SABRINE", 2.0);
	E1.afficher();
	E2->afficher();
	E3.afficher();
	cout << "CALCULE DE SALAIRE POUR LES EMPOYES" << endl;
	cout << "SALAIRE D'EMPLOYE 1:" << E1.Calcule_salaire() << "DH" << endl;
	cout << "SALAIRE D'EMPLOYE 2:" << E2->Calcule_salaire() << "DH" << endl;
	cout << "SALAIRE D'EMPLOYE 3:" << E3.Calcule_salaire() << "DH" << endl;
	cout << "AUGMENTER LE SALAIRE DES EMPLOYES" << endl;
	 Employes::changerValeur(150.0);
	 cout << "SALAIRE D'EMPLOYE 1:" << E1.Calcule_salaire() << "DH" << endl;
	 cout << "SALAIRE D'EMPLOYE 2:" << E2->Calcule_salaire() << "DH" << endl;
	 cout << "SALAIRE D'EMPLOYE 3:" << E3.Calcule_salaire() << "DH" << endl;
	 cout << "==========RESPONSABLES========" << endl;
	 Responsable R1("ZINEB", 4.5);
	 R1.afficher();
	 cout << "ajouter un nouveau subordonees :" << endl;
	 R1.ajouterSubordonnes(E2);
	 R1.afficher();
	 cout << "ajouter des subordonnes infereiur :" << endl;
	 R1.afficherInferieurDirect();
	 delete E2;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
