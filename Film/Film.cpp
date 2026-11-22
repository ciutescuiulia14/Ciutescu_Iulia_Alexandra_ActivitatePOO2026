#include<iostream>
#include<string>
#include<cstring>
using namespace std;


class Film {
private:
	const int idFilm;
	static int nrFilme;

	char* titlu;
	string regizor;
	float durata;

	int nrActori;
	float* salariiActori;

public:

	int getIdFilm() {
		return this->idFilm;
	}
	int getNrFilme() {
		return this->nrFilme;
	}

	char* getTitlu() {
		return this->titlu;
	}

	void setTitlu(char* titlu) {
		if (titlu != nullptr && strlen(titlu) > 0) {
			char* aux = new char[strlen(titlu) + 1];
			strcpy_s(aux, strlen(titlu) + 1, titlu);

			if (this->titlu != nullptr) {
				delete[] this->titlu;
			}
			this->titlu = aux;

		}
	}

	string getRegizor() {
		return this->regizor;
	}
	void setRegizor(string regizor) {
		if (regizor.length() > 0) {
			this->regizor = regizor;
		}

	}

	float getDurata() {
		return this->durata;
	}
	void setDurata(float durata) {
		if (durata > 0) {
			this->durata = durata;
		}
	}

	int getNrActori() {
		return this->nrActori;
	}
	float* getSalariiActori() {
		return this->salariiActori;
	}
	void setSalariiActori(const float* salariiActori, int nrActori) {
		if (salariiActori != nullptr && nrActori > 0) {
			float* aux = new float[nrActori];
			for (int i = 0; i < nrActori; i++) {
				aux[i] = salariiActori[i];
			}
			if (this->salariiActori != nullptr) {
				delete[] salariiActori;
			}
			this->nrActori = 0;
			this->salariiActori = aux;
		}

	}





	



















};
int Film::nrFilme = 0;


int main() {







return 0;
}