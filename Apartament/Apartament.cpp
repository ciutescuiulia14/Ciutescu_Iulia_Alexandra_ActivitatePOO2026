#include<iostream>
#include<string>
#include<cstring>
using namespace std;


class Apartament {
private: 
	const int idApartament;
	static int numarApartamente;

	char* adresa;
	string complexRezidential;
	float suprafata;
	int etaj;

	int nrCamere;
	float* suprafeteCamere;

	//getteri + setteri

public:
	int getIdApartament() {
		return this->idApartament;
	}

	void setSuprafata(float suprafata) {
		if(suprafata > 0) {
			this->suprafata = suprafata;
		}
	}
	 
	float getSuprafata() {
		return this->suprafata;

	}

	char* getAdresa() {
		return this->adresa;
	}

	void setAdresa(const char* adresa) {
		if (adresa != nullptr && strlen(adresa) > 0) {
			if (this->adresa != nullptr) {
				delete[] this->adresa;
			}
			this->adresa = new char[strlen(adresa + 1)];
			strcpy_s(this->adresa, strlen(adresa + 1), adresa);
		}
	}

	void setComplexRezidential(string complexRezidential) {
		if (complexRezidential.length() > 0) {
			this->complexRezidential = complexRezidential;
		}
	}

	string getComplexRezidential() {
		return this->complexRezidential;
	}

	void setSuprafeteCamere(int nrCamere, float* suprafeteCamere) {
		if (nrCamere > 0 && suprafeteCamere != nullptr) {
			this->nrCamere = nrCamere;
			if (this->suprafeteCamere != nullptr) {
				delete[] this->suprafeteCamere;
			}
			this->suprafeteCamere = new float[nrCamere];
			for (int i = 0; i < nrCamere; i++) {
				this->suprafeteCamere[i] = suprafeteCamere[i];
			}
		}

	}

	float* getSuprafeteCamere() {
		return this->suprafeteCamere;
	}

	float getSuprafataCamera(int pozitie) {
		if (pozitie >= 0 && pozitie < nrCamere) {
			return this->suprafeteCamere[pozitie];
		}
		return -1;
	}

	static int getNumarApartamente() {
		return numarApartamente;
	}

	void setNumarApartamente(int nrApartamente) {
		numarApartamente = nrApartamente;
	}

	int getEtaj() {
		return this->etaj;
	}

	int getNrCamere() {
		return this->nrCamere;
	}


	//constructor implict
	Apartament() : idApartament(++numarApartamente) {
		this->complexRezidential = "Central";
		this->suprafata = 60;
		this->etaj = 6;
		this->nrCamere = 0;
		this->suprafeteCamere = nullptr;
		this->adresa = nullptr;
	}

	//constructor cu toti parametrii
	Apartament(const char* adresa, string complexRezidential, float suprafata, int etaj, int nrCamere,
		const float* suprafeteCamere) : idApartament(++numarApartamente) {
		this->complexRezidential = complexRezidential;
		this->suprafata = suprafata;
		this->etaj = etaj;
		this->nrCamere = nrCamere;


		this->suprafeteCamere = new float[nrCamere];
		for (int i = 0; i < nrCamere; i++) {
			this->suprafeteCamere[i] = suprafeteCamere[i];
		}


		this->adresa = new char[strlen(adresa + 1)];
		strcpy_s(this->adresa, strlen(adresa) + 1, adresa);
	}
	

	//cosntructor de copiere


};

int Apartament::numarApartamente = 0;



















int main() {

	int camere = 3;
	float* vector = new float[3] { 15, 20, 25};
	Apartament apartamentDefault;
	cout << endl << apartamentDefault.getIdApartament();

	Apartament apartament("Lalelelor", "Central", 70, 8, 3, vector);
	cout << endl << "Id-ul apartament bazat pe constructorul cu toti parametrii: " << apartament.getIdApartament();













	return 0;




}