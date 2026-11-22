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

	//constructor implicit

	Film() : idFilm(++nrFilme) {
		this->titlu = nullptr;
		this->regizor = "Necunoscut";
		this->durata = 0;
		this->nrActori = 0;
		this->salariiActori = nullptr;
	}

	//constructor cu toti param
	Film(const char* titlu, string regizor, float durata, int nrActori, const float* salariiActori) :idFilm(++nrFilme) {
		if (titlu != nullptr && strlen(titlu) > 0) {
			this->titlu = new char[strlen(titlu) + 1];
			strcpy_s(this->titlu, strlen(titlu) + 1, titlu);
		}
		else {
			this->titlu = nullptr;
		}
		this->regizor = regizor;
		this->durata = durata;
		this->nrActori = nrActori;

		if (salariiActori != nullptr && nrActori > 0) {
			this->salariiActori = new float[nrActori];
			for (int i = 0; i < nrActori; i++) {
				this->salariiActori[i] = salariiActori[i];
			}
		}
		else {
			this->nrActori = 0;
			this->salariiActori = nullptr;
		}
	}

	//constructor cu 1 param
	Film(const char* titlu) : idFilm(++nrFilme) {
		if (titlu != nullptr && strlen(titlu) > 0) {
			this->titlu = new char[strlen(titlu) + 1];
			strcpy_s(this->titlu, strlen(titlu) + 1, titlu);
		}

		else {
			this->titlu = nullptr;
		}
		this->regizor = "Necunoscut";
		this->durata = 0;
		this->nrActori = 0;
		this->salariiActori = nullptr;

	}

	//constructor cu 2 param
	Film(const char* titlu, string regizor) : idFilm(++nrFilme) {
		if (titlu != nullptr && strlen(titlu) > 0) {
			this->titlu = new char[strlen(titlu) + 1];
			strcpy_s(this->titlu, strlen(titlu) + 1, titlu);
		}

		else {
			this->titlu = nullptr;
		}

		this->durata = 0;
		this->nrActori = 0;
		this->salariiActori = nullptr;
	}
	//constructor de copiere
	Film(const Film& copie) : idFilm(++nrFilme) {
		if (copie.titlu != nullptr && strlen(copie.titlu) > 0) {
			this->titlu = new char[strlen(copie.titlu) + 1];
			strcpy_s(this->titlu, strlen(copie.titlu) + 1, copie.titlu);
		}

		else {
			this->titlu = nullptr;
		}

		this->regizor = copie.regizor;
		this->durata = copie.durata;
		this->nrActori = copie.nrActori;

		if (copie.salariiActori != nullptr && copie.nrActori > 0) {
			this->salariiActori = new float[copie.nrActori];
			for (int i = 0; i < copie.nrActori; i++) {
				this->salariiActori[i] = copie.salariiActori[i];
			}
		}
		else {
			this->nrActori = 0;
			this->salariiActori = nullptr;
		}
	}

	//operator=
	void operator=(const Film& copie) {
		if (this != &copie) {
			if (this->titlu != nullptr) {
				delete[] this->titlu;
				this->titlu = nullptr;
			}
			if (copie.titlu != nullptr && strlen(copie.titlu) > 0) {
				this->titlu = new char[strlen(copie.titlu) + 1];
				strcpy_s(this->titlu, strlen(copie.titlu) + 1, copie.titlu);
			}

			else {
				this->titlu = nullptr;
			}

			this->regizor = copie.regizor;
			this->durata = copie.durata;
			this->nrActori = copie.nrActori;

			if (this->salariiActori != nullptr) {
				delete[] this->salariiActori;
				this->salariiActori = nullptr;
			}
			if (copie.salariiActori != nullptr && copie.nrActori > 0) {
				this->salariiActori = new float[copie.nrActori];
				for (int i = 0; i < copie.nrActori; i++) {
					this->salariiActori[i] = copie.salariiActori[i];
				}
			}
			else {
				this->nrActori = 0;
				this->salariiActori = nullptr;
			}
		}
	}
	//destructor

	~Film() {
		if (this->titlu != nullptr) {
			delete[] this->titlu;
		}

		if (this->salariiActori != nullptr) {
			delete[] this->salariiActori;
		}
	}
	//operator de afisare
	friend ostream& operator<<(ostream& out, const Film f) {
		out << endl << "Id film: " << f.idFilm;
		if (f.titlu != nullptr) {
			out << endl << "Titlu: " << f.titlu;
		}
		else
		{
			out << endl << "Titlu nespecificat: ";
		}
		out << endl << "Regizor: " << f.regizor;
		out << endl << "Durata: " << f.durata;
		out << endl << "Nr actori: " << f.nrActori;

		if (f.salariiActori != nullptr && f.nrActori > 0) {
			out << endl << "Salarii actori:";
			for (int i = 0; i < f.nrActori; i++) {
				out << f.salariiActori[i] << ", ";
			}
		}
		else
		{
			out << endl << "Salarii nespecificate: ";
		}

		return out;
	}












};
int Film::nrFilme = 0;


int main() {



int nrActori = 3;

float vector[] = { 4000.5f, 5000.5f, 7000.5f };

//apel+testare construtor implicit
	Film filmDefault;
	cout << endl << "Id-ul filmului -> prin constructor implicit este: " << filmDefault.getIdFilm();

	//apel+testare construtor cu toti param
	Film film("Avatar", "James Cameron", 140, 3, vector);
	cout << endl << "Id-ul filmului -> prin constructor cu toti param este: " << film.getIdFilm();
	//apel+testare construtor cu 1 param
	Film film1Param("Alien");
	cout << endl << "Id-ul filmului -> prin constructor cu 1 param este: " << film1Param.getIdFilm();
	//apel + testare construtor cu 2 param
	Film film2Param("Titanic", "James Cmeron");
	cout << endl << "Id-ul filmului -> prin constructor cu 2 param este: " << film2Param.getIdFilm();
	//apel+testare construtor de copiere
	Film filmCopie = film;
	cout << endl << "Id-ul filmului -> prin constructor de copiere este: " << filmCopie.getIdFilm();
	//apel+testare operator =
	filmDefault = film;
	cout << endl << "Id-ul filmului -> prin operator = este: " << filmDefault.getIdFilm();
	//operator de afisare<<
	cout << endl << "Afisare film: ";
	cout << endl << film;



return 0;
}