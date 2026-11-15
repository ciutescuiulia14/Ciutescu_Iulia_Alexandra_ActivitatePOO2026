#include<iostream>
using namespace std;

class AparatFoto {
	static int nrAparate;
	const int id;

private:
	int capacitateBaterie;
	string tipSenzor;

public:
	float diagonalaEcran;
	bool areBlitz;
	int nrModuri;
	int* nrFotografiipeMod;

	//constructor implicit
	AparatFoto() : id(nrAparate++) {
		this->capacitateBaterie = 2000;
		this->tipSenzor = "CMOS";
		this->diagonalaEcran = 3.0f;
		this->areBlitz = true;
		this->nrModuri = 0;
		this->nrFotografiipeMod = NULL;
	}

	//constructor cu 3 parametrii

	AparatFoto(int capacitateaBaterie, float diagonalaEcran, bool areBlitz) : id(nrAparate++) {
		this->capacitateBaterie = capacitateaBaterie;
		this->tipSenzor = "CMOS";
		this->diagonalaEcran = diagonalaEcran;
		this->areBlitz = areBlitz;
		this->nrModuri = 0;
		this->nrFotografiipeMod = NULL;
	}

	//constructor cu toti parametrii
	AparatFoto(int capacitateBaterie, string tipSenzor, float diagonalaEcran, bool areBlitz, int nrModuri,
		const int* nrFotografiiPeMod) : id(nrAparate++) {
		this->capacitateBaterie = capacitateBaterie;
		this->tipSenzor = tipSenzor;
		this->diagonalaEcran = diagonalaEcran;
		this->areBlitz = areBlitz;
		
		if (nrModuri > 0 && nrFotografiiPeMod != NULL) {
			this->nrModuri = nrModuri;
			this->nrFotografiipeMod = new int[nrModuri];
			for (int i = 0; i < nrModuri; i++) {
				this->nrFotografiipeMod[i] = nrFotografiiPeMod[i];
			}
		}

	}
	//constructor de copiere
	AparatFoto(const AparatFoto& a) : id(nrAparate++) {
		this->capacitateBaterie = a.capacitateBaterie;
		this->tipSenzor = a.tipSenzor;
		this->diagonalaEcran = a.diagonalaEcran;
		this->areBlitz = a.areBlitz;
		this->nrModuri = a.nrModuri;
		this->nrFotografiipeMod = NULL;
		if (a.nrModuri >> 0 && a.nrFotografiipeMod != NULL) {
			this->nrFotografiipeMod = new int[a.nrModuri];
			for (int i = 0; i < a.nrModuri; i++) {
				this->nrFotografiipeMod[i] = a.nrFotografiipeMod[i];
			}
		}
	}

	//operator de atribuire
	AparatFoto& operator=(const AparatFoto& a) {
		if (this != &a) {
			int* vectorNou = NULL;
			if (a.nrModuri > 0 && a.nrFotografiipeMod != NULL) {
				vectorNou = new int[a.nrModuri];
				for (int i = 0; i < a.nrModuri; i++) {
					vectorNou[i] = a.nrFotografiipeMod[i];
				}
			}
			this->capacitateBaterie = a.capacitateBaterie;
			this->tipSenzor = a.tipSenzor;
			this->diagonalaEcran = a.diagonalaEcran;
			this->areBlitz = a.areBlitz;
			if (this->nrFotografiipeMod != NULL) {
				delete[] this->nrFotografiipeMod;
			}
			this->nrModuri = a.nrModuri;
			this->nrFotografiipeMod = vectorNou;
		}

	}

	//getter + setter

	int getID() {
		return id;
	}
	int getCapacitateBaterie() {
		return capacitateBaterie;
	}

	void setCapacitateBaterie(int capacitateBaterie) {
		if (capacitateBaterie > 0) {
			this->capacitateBaterie = capacitateBaterie;
		}
	}

	string getTipSenzor() {
		return tipSenzor;
	}
	void setTipSenzor(string tipSenzor) {
		if (tipSenzor.length() > 0) {
			this->tipSenzor = tipSenzor;
		}
	}

	float getDiagonalaEcran() {
		return diagonalaEcran;
	}
	void setDiagonalaEcran(float diagonalaEcran) {
		if (diagonalaEcran > 0) {
			this->diagonalaEcran = diagonalaEcran;
		}
	}

	bool getBlitz() {
		return areBlitz;
	}

	void setBlitz(bool areBlitz) {
		this->areBlitz = areBlitz;
	}
	int getNrModuri() {
		return nrModuri;
	}
	int* getNrFotografiiPeMod() {
		return nrFotografiipeMod;
	}
	void setNrFotografiipeMod(const int* vector, int dim) {
		if (dim > 0 && vector != NULL) {
			int* vectorNou = new int[dim];
			for (int i = 0; i < dim; i++) {
				vectorNou[i] = vector[i];
			}
			if (this->nrFotografiipeMod != NULL) {
				delete[] this->nrFotografiipeMod;
			}
			this->nrFotografiipeMod = vectorNou;
			this->nrModuri = dim;
		}
	}

	//setter pt un element
	void setNrFotografiiModPrecizat(int index, int numar) {
		if (index >= 0 && index < this->nrModuri) {
			if (numar >= 0 && nrFotografiipeMod != NULL) {
				this->nrFotografiipeMod[index] = numar;
			}
		}
	}
	//functie statica
	static int cateAparate() {
		return nrAparate;
	}
	//functia de afisare
	void afisare() {
		cout << "ID: " << id << endl;
		cout << "Capacitate baterie: " << capacitateBaterie << endl;
		cout << "Tip senzor: " << tipSenzor << endl;
		cout << "Diagonala ecran: " << diagonalaEcran << endl;
		cout << "Are blit : " << areBlitz << endl;
		cout << "Numar moduri: " << nrModuri << endl;
		cout << "Fotografii pe fiecare mod: ";
		for (int i = 0; i < nrModuri; i++) {
			cout << nrFotografiipeMod[i] << " ";
		}
		cout << endl;
	}
	//destructor
	~AparatFoto() {
		if (this->nrFotografiipeMod != NULL) {
			delete[] this->nrFotografiipeMod;
		}
	}



};
int AparatFoto::nrAparate = 0;

void main() {
	//apelul constructorului implicit
	AparatFoto a1;
	cout << "Aparat 1 -constructor implicit" << endl;

	//apelul constructorului cu 3 parametrii
	AparatFoto a2 (3500, 3.5f, true);
	cout << " Aparat 2 -constructor cu 3 parametrii" << endl;

	//apelul constructorului cu toti parametrii
	int fotografii[] = { 100, 250, 75 };
	AparatFoto a3 (4500, "CCD", 4.0f, false,3, fotografii);
	cout << endl;
	cout << "Aparat 3 -constructor cu toti parametrii" << endl;

	//apelul functiei de afisare
	a3.afisare();

	//apel constructor de copiere

	AparatFoto a4(a3);
	cout << endl;
	cout << "Aparat 4 -constructor de copiere" << endl;
	a4.afisare();

	//apelul operatorului de atribuire

	a1 = a3;
	cout << endl;
	cout << "Aparat 1 -dupa peratorul =" << endl;
	a1.afisare();

	//apel setter
	a2.setCapacitateBaterie(6000);

	//apel getter
	cout << endl;
	cout << "Baterie modificata a2: " << a2.getCapacitateBaterie() << endl;

	//apel setter vector
	int valoriNoi[] = { 20, 40, 60, 80 };
	a2.setNrFotografiipeMod(valoriNoi, 4);
	cout << endl;
	cout << "Aparat 2 -vector modificat" << endl;
	a2.afisare();

	//apelul functiei statice
	cout << endl;
	cout << "Numarul total de aparate create este : ";
	cout << AparatFoto::cateAparate() << endl;


}