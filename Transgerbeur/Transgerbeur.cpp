#include <iostream>
using namespace std;



void AffichageProgramme() {
	cout << "----------- Transgerbeur -----------";
	cout << "\n";
}

enum EtatContenu {vide, palette, rouleau};

struct SPalette
{
	int poids;
	char* reference[20];
};

struct SRouleau
{
	float longueur;
	int numero;
};

union UContenu
{
	SPalette palette;
	SRouleau rouleau;
};

struct SCasier
{
	int px;
	int py;
	EtatContenu etat;
	UContenu contenu;
};


int main() {

	AffichageProgramme();


	// Attribution de valeurs aux différents membres
	SRouleau ro1;
	SPalette pa1;
	ro1.longueur = 10,5;
	ro1.numero = 5;
	pa1.poids = 30;
	EtatContenu etatC1 = vide;
	UContenu cont;
	cont.palette = pa1;
	cont.rouleau = ro1;

	// Création casier palette
	SCasier c1;
	c1.contenu.palette = pa1; 
	c1.etat = palette;
	c1.px = 2;
	c1.py = 4;

	// Création casier rouleau
	SCasier c2;
	c2.contenu.rouleau = ro1;
	c2.etat = rouleau;
	c2.px = 2;
	c2.px = 5;

	SCasier TabCasiers[8]; // Déclaration tableau de casier

	// Ajout de casiers aux tableau
	TabCasiers[0] = c1;
	TabCasiers[2] = c2;

	// Affiche la taille de chaque élément précédent en octets

	cout << sizeof(ro1);
	cout << "\n";
	cout << sizeof(pa1);
	cout << "\n";
	cout << sizeof(c1);
	cout << "\n";
	cout << sizeof(c2);
	cout << "\n";
	cout << sizeof(TabCasiers);

}

