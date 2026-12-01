#include <iostream>
using namespace std;



void AffichageProgramme() {
	cout << "----------- Transgerbeur -----------";
}

int main() {

	AffichageProgramme();

	int px;
	int py;
	enum EtatContenu { c1 = 'vide', c2 = 'pal', c3 = 'rou' };
	struct SCasier
	{
		struct 
		{
			int Poids;
			char* Reference;
		}palette;

		struct
		{
			float longueur;
			int Numero;
		}numero;
	};

	int CasTotal[9];



}

