#include <iostream>
using namespace std;



void AffichageProgramme() {
	cout << "----------- Transgerbeur -----------";
}

enum EtatContenu {vide, palette, rouleau};

struct SPalette
{
	int Poids;
	char* Reference[20];
};

struct SRouleau
{
	float longueur;
	int Numero;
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
	EtatContenu EtatContenu;
	UContenu ContenuCas;
};

int CasTotal[9];



int main() {

	AffichageProgramme();


}

