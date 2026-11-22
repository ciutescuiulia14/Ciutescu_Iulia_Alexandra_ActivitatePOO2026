#include<iostream>
#include<string>
using namespace std;

class Companie {
private:
	const int idCompanie;
	static int nrCompanii;

	char* numeCompanie;
	string domeniuActivitate;
	float cifraAfaceri;
	int anInfiintare;


	int nrAngajati;
	float* salariiAngajati;


//getteri + setteri
public:

	int getIdCompanie() { //cerinta 1 get pt atributul constant
		return this->idCompanie;
	}

	int getNrCompanii() {
		return this->nrCompanii;
	}


	char* getNumeCompanie() {
		return this->numeCompanie;
	}

	void setNumeCompanie(const char* numeCompanie) { //cerinta 2 set pt atributul alocat dinamic
		if (strlen(numeCompanie) > 0) {
			if (this->numeCompanie != nullptr) {
				delete[] this->numeCompanie;
			}
			this->numeCompanie = new char[strlen(numeCompanie) + 1];
			strcpy_s(this->numeCompanie, strlen(numeCompanie) + 1, numeCompanie);
		}
	}

	string getDomeniuActivitate() {
		return this->domeniuActivitate;
	}
	void setDomeniuActivitate(string domeniuActivitate) {
		this->domeniuActivitate = domeniuActivitate;
	}

	float getCifraAfaceri() {
		return this->cifraAfaceri;
	}
	void setCifraAfaceri(float cifraAfaceri) {
		this->cifraAfaceri = cifraAfaceri;
	}

	int getAnInfiintare() {
		return this->anInfiintare;
	}
	void setAnInfiintare(int anInfiintare) {
		if (anInfiintare > 0 && anInfiintare <= 2026) {
			this->anInfiintare = anInfiintare;
		}
	}
	int getNrAngajati() {
		return this->nrAngajati;
	}

	float* getSalariiAngajati() {
		return this->salariiAngajati;
	}
	void setSalariiAngajati(int nrAngajati, float* salariiAngajati) {
		if (nrAngajati > 0) {
			this->nrAngajati = nrAngajati;
			if (this->salariiAngajati != nullptr) {
				delete[] this->salariiAngajati;
			}
			this->salariiAngajati = new float[nrAngajati];
			for (int i = 0; i < nrAngajati; i++) {
				this->salariiAngajati[i] = salariiAngajati[i];
			}
		}
	}
	
	//constructor implicit

	Companie() : idCompanie(++nrCompanii) { //cerinta constructorul implicit
		this->numeCompanie = nullptr;
		this->domeniuActivitate = " Medical";
		this->cifraAfaceri = 144.3;
		this->anInfiintare = 1994;
		this->nrAngajati = 0;
		this->salariiAngajati = nullptr;
	}

	//constructor cu toti parametrii
	Companie(const char* numeCompanie, string domeniuActivitate, float cifraAfaceri,
		int anInfiintare, int nrAngajati, const float* salariiAngajati) :idCompanie(++nrCompanii) {

		this->numeCompanie = new char[strlen(numeCompanie) + 1];
		strcpy_s(this->numeCompanie, strlen(numeCompanie) + 1, numeCompanie);

		this->domeniuActivitate = domeniuActivitate;
		this->cifraAfaceri = cifraAfaceri;
		this->anInfiintare = anInfiintare;
		this->nrAngajati = nrAngajati;

		this->salariiAngajati = new float[nrAngajati];
		for (int i = 0; i < nrAngajati; i++) {
			this->salariiAngajati[i] = salariiAngajati[i];
		}

	}

	//constructor cu 1 parametru

	Companie(const char* numeCompanie) : idCompanie(++nrCompanii) {  
		this->numeCompanie = new char[strlen(numeCompanie) + 1];
		strcpy_s(this->numeCompanie, strlen(numeCompanie) + 1, numeCompanie);

		this->domeniuActivitate = "Necunoscut";
		this->cifraAfaceri = 0;
		this->anInfiintare = 0;
		this->nrAngajati = 0;
		this->salariiAngajati = nullptr;

	}

	//constructor de copiere
	Companie(const Companie& copie) : idCompanie(++nrCompanii) {

		if (copie.numeCompanie != nullptr) {
			this->numeCompanie = new char[strlen(copie.numeCompanie) + 1];
			strcpy_s(this->numeCompanie, strlen(copie.numeCompanie) + 1, copie.numeCompanie);
		}
		else {
			this->numeCompanie = nullptr;
		}

		this->domeniuActivitate = copie.domeniuActivitate;
		this->cifraAfaceri = copie.cifraAfaceri;
		this->anInfiintare = copie.anInfiintare;
		this->nrAngajati = copie.nrAngajati;


		if (copie.salariiAngajati != nullptr) {
			this->salariiAngajati = new float[copie.nrAngajati];
			for (int i = 0; i < copie.nrAngajati; i++) {
				this->salariiAngajati[i] = copie.salariiAngajati[i];
			}
		}
		else {
			this->salariiAngajati = nullptr;
		}
	}

	//operator=

	void operator=(const Companie& copie) {
		cout << endl << "operator=";
		if (this != &copie) {
			if (this->numeCompanie != nullptr) {
				delete[] this->numeCompanie;
				this->numeCompanie = nullptr;
			}
			if (copie.numeCompanie != nullptr) {
				this->numeCompanie = new char[strlen(copie.numeCompanie) + 1];
				strcpy_s(this->numeCompanie, strlen(copie.numeCompanie) + 1, copie.numeCompanie);
			}
			else {
				this->numeCompanie = nullptr;
			}


			this->domeniuActivitate = copie.domeniuActivitate;
			this->cifraAfaceri = copie.cifraAfaceri;
			this->anInfiintare = copie.anInfiintare;
			this->nrAngajati = copie.nrAngajati;

			if (this->salariiAngajati != nullptr) {
				delete[] this->salariiAngajati;
				this->salariiAngajati = nullptr;
			}
			if (copie.salariiAngajati != nullptr) {
				this->salariiAngajati = new float[copie.nrAngajati];
				for (int i = 0; i < copie.nrAngajati; i++) {
					this->salariiAngajati[i] = copie.salariiAngajati[i];
				}
			}
			else {
				this->salariiAngajati = nullptr;
			}

		}
	}

	//destructor
	~Companie() {
		if (this->numeCompanie != nullptr) {
			delete[] this->numeCompanie;
		}
		if (this->salariiAngajati != nullptr) {
			delete[] this->salariiAngajati;
		}
	}

};

int Companie::nrCompanii = 0;




void main() {

	int nrAngajati = 3;
	float* vector = new float[3] { 4000, 5000, 7000};

	//apel+testare constructor implicit
	Companie companieDefault;
	cout << endl << "Id-ul companiei -> prin constructorul implicit este: " << companieDefault.getIdCompanie();

	//apel+testare constructor cu toti param
	Companie companie("Oracle", "IT", 15000, 1995, 3, vector);
	cout << endl << "Id-ul companiei -> prin constructorul cu toti parametrii este: " << companie.getIdCompanie();

	//apel+testare constructor cu 1 param
	Companie companie1("Oracle");
	cout << endl << "Id - ul companiei -> prin constructorul cu 1 parametru este : " << companie1.getIdCompanie() << " si numele este: " << companie1.getNumeCompanie();


	//apel+testare constructor de copiere
	Companie companie2 = companie;
	cout << endl << "Id - ul companiei -> prin constructorul de copiere este : " << companie2.getIdCompanie();


	//apel+testare operator=
	companieDefault = companie;
	cout << endl << "Id - ul companiei -> prin operatorul= este : " << companieDefault.getIdCompanie();




}