#include<iostream>
#include<string>
#include<cstring>
#include<iomanip>
#include<vector>
#include<list>
#include<set>
#include<map>
#include<stack>
#include<fstream>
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
			this->adresa = new char[strlen(adresa)+ 1];
			strcpy_s(this->adresa, strlen(adresa)+1, adresa);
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


		this->adresa = new char[strlen(adresa) + 1];
		strcpy_s(this->adresa, strlen(adresa) + 1, adresa);
	}
	

	//constructor de copiere
	Apartament(const Apartament& copie) : idApartament(++numarApartamente) {
		cout << endl << "Apel constructor de copiere";

		this->complexRezidential = copie.complexRezidential;
		this->suprafata = copie.suprafata;
		this->etaj = copie.etaj;
		this->nrCamere = copie.nrCamere;

		if (copie.suprafeteCamere != nullptr) {
			this->suprafeteCamere = new float[copie.nrCamere];
			for (int i = 0; i < copie.nrCamere; i++) {
				this->suprafeteCamere[i] = copie.suprafeteCamere[i];
			}

		}
		else {
			this->suprafeteCamere = nullptr;
		}


		if (copie.adresa != nullptr) {
			this->adresa = new char[strlen(copie.adresa) + 1];
			strcpy_s(this->adresa, strlen(copie.adresa) + 1, copie.adresa);
		}
		else {
			this->adresa = nullptr;
		}

	}

	//operator =

	void operator=(const Apartament& copie) {
		cout << endl << "operator=";
		if (this == &copie) return;
		this->complexRezidential = copie.complexRezidential;
		this->suprafata = copie.suprafata;
		this->etaj = copie.etaj;
		this->nrCamere = copie.nrCamere;

		if (this->suprafeteCamere != nullptr) {
			delete[] this->suprafeteCamere;
			this->suprafeteCamere = nullptr;
		}
		if (copie.suprafeteCamere != nullptr) {
			this->suprafeteCamere = new float[copie.nrCamere];
			for (int i = 0; i < copie.nrCamere; i++) {
				this->suprafeteCamere[i] = copie.suprafeteCamere[i];
			}

		}
		else {
			this->suprafeteCamere = nullptr;
		}
		if (this->adresa != nullptr) {
			delete[]this->adresa;
			this->adresa = nullptr;
		}
		if (copie.adresa != nullptr) {
			this->adresa = new char[strlen(copie.adresa)+1];
			strcpy_s(this->adresa, strlen(copie.adresa) + 1, copie.adresa);
		}
		else {
			this->adresa = nullptr;
		}

	}
	
	//functia de afisare
	void afisareApartament() {
		cout << endl << this->getIdApartament() << " Apartamentul de la adresa ";
		if (this->getAdresa() != nullptr) {
			cout << this->getAdresa();
		}
		else {
			cout << "Neidentificat";
		}
		cout << " se afla in complexul rezidential " << this->getComplexRezidential() << " , suprafata este de  " << this->getSuprafata() << " mp, se afla la etajul " <<
			this->getEtaj() << " . Contine " << this->getNrCamere() << " camere";
		if (this->getNrCamere() > 0) {
			cout << " are urmatoarele suprafete: ";
			for (int i = 0; i < this->getNrCamere() - 1; i++) {
				cout << this->getSuprafataCamera(i) << ", ";
			}
			cout << this->getSuprafataCamera(this->getNrCamere() - 1) << ".";
		}
	}
	//destructor
	~Apartament() {
		if (this->suprafeteCamere != nullptr) {
			delete[] this->suprafeteCamere;
		}
		if (this->adresa != nullptr) {
			delete[] this->adresa;
		}
	}
	
	void operator +=(float valoareDeAdaugatLaSuprafata) {
		this->suprafata += valoareDeAdaugatLaSuprafata;
	}
	
	friend Apartament operator+=(float valoareDeAdaugatLaSuprafata, Apartament& f) {
		f.suprafata += valoareDeAdaugatLaSuprafata;
		return f;
	}
	//op de comparatie
	bool operator<(const Apartament f) {
		return this->suprafata < f.suprafata;
	}


	//op negatie
	bool operator!() {
		return this->etaj != 0;
	}

	//operator functie
	float operator()(int pozitie) {
		return this->getSuprafataCamera(pozitie);
	}

	//operator index
	char& operator[](int index) {
		if (this->adresa != nullptr && index >= 0 && index < strlen(this->adresa)) {
			return this->adresa[index];
		}
		else {
			throw "indexul nu se afla in interval";
		}
	}
	//operator de afisare
	friend void operator<<(ostream& out, Apartament& f) {
		out << endl << "Id: " << f.idApartament;
		out << endl << (f.adresa != nullptr ? "Adresa : " + string(f.adresa) : "Adresa nespecificata");
		out << endl << " Complex rezidential: " << f.complexRezidential;
		out << endl << "Suprafata: " << f.suprafata;
		out << endl << "Etaj: " << f.etaj;
		out << endl << "Nr camere: " << f.nrCamere;
		if (f.suprafeteCamere != nullptr && f.nrCamere > 0) {
			out << endl << "Suprafete camere: ";
			for (int i = 0; i < f.getNrCamere() - 1; i++) {
				out << f.getSuprafataCamera(i) << ",";
			}
			out << f.getSuprafataCamera(f.getNrCamere() - 1) << ".";
		}
		else {
			out << endl << "Suprafete camere nespecificate";
		}

	}

	// operator >> 
	friend void operator>>(istream& in, Apartament& f);

	//operator cast
	explicit operator int() {
		return this->etaj;
	}
	//op postincrementare
	Apartament operator++(int) {
		Apartament copie = *this;
		this->etaj++;
			return copie;
	}
	//op preincrementare
	Apartament operator++() {
		this->etaj++;
		return *this;
	}
	//serializare binara
	bool serializareBinara(const string& numeFisier) {
		ofstream fisier(numeFisier, ios::binary);
		if (!fisier) return false;

		// char*: lungimea, apoi caracterele. -1 inseamna nullptr.
		int lungimeAdresa = this->adresa ? static_cast<int>(strlen(this->adresa)) : -1;
		fisier.write(reinterpret_cast<const char*>(&lungimeAdresa), sizeof(int));
		if (lungimeAdresa > 0) {
			fisier.write(this->adresa, lungimeAdresa);
		}
		int lungimeComplex = static_cast<int>(this->complexRezidential.size());
		fisier.write(reinterpret_cast<const char*>(&lungimeComplex), sizeof(int));
		fisier.write(this->complexRezidential.c_str(), lungimeComplex);

		fisier.write(reinterpret_cast<const char*>(&this->suprafata), sizeof(float));
		fisier.write(reinterpret_cast<const char*>(&this->etaj), sizeof(int));
		fisier.write(reinterpret_cast<const char*>(&this->nrCamere), sizeof(int));
		for (int i = 0; i < this->nrCamere; i++) {
			fisier.write(reinterpret_cast<const char*>(&this->suprafeteCamere[i]), sizeof(float));
		}
		fisier.close();return static_cast<bool>(fisier);
	}
	//deserializare binara
	bool deserializareBinara(const string& numeFisier) {
		ifstream fisier(numeFisier, ios::binary);
		if (!fisier)
			return false;
		int lungimeAdresa, lungimeComplex, etajNou, nrCamereNoi;
		float suprafataNoua;
		string adresaNoua, complexNou;
		if (!fisier.read(reinterpret_cast<char*>(&lungimeAdresa), sizeof(int)) || lungimeAdresa < -1 || lungimeAdresa > 1000000)
			return false;
		if (lungimeAdresa > 0) {
			adresaNoua.resize(lungimeAdresa);
			if (!fisier.read(&adresaNoua[0], lungimeAdresa))
				return false;
		}
		if (!fisier.read(reinterpret_cast<char*>(&lungimeComplex), sizeof(int)) || lungimeComplex < 0 || lungimeComplex > 1000000)
			return false;
		complexNou.resize(lungimeComplex);
		if (lungimeComplex > 0 && !fisier.read(&complexNou[0], lungimeComplex))
			return false;
		if (!fisier.read(reinterpret_cast<char*>(&suprafataNoua), sizeof(float)))
			return false;
		if (!fisier.read(reinterpret_cast<char*>(&etajNou), sizeof(int)))
			return false;
		if (!fisier.read(reinterpret_cast<char*>(&nrCamereNoi), sizeof(int)) || nrCamereNoi<0||nrCamereNoi> 1000000)
			return false;
		vector<float> camereNoi(nrCamereNoi);
		for (int i = 0; i < nrCamereNoi; i++) {
			if( ! fisier.read(reinterpret_cast<char*>(&camereNoi[i]), sizeof(float)))
				return false;
		}
		delete[] this->adresa;
		this->adresa = nullptr;
		if (lungimeAdresa >= 0) {
			this->adresa = new char[lungimeAdresa + 1];
			strcpy_s(this->adresa, lungimeAdresa + 1, adresaNoua.c_str());
		}
		this->complexRezidential = complexNou;
		this->suprafata = suprafataNoua;
		this->etaj = etajNou;

		delete[]this->suprafeteCamere;
		this->suprafeteCamere = nullptr;
		this->nrCamere = nrCamereNoi;
		if (nrCamereNoi > 0) {
			this->suprafeteCamere = new float[nrCamereNoi];
			for (int i = 0; i < nrCamereNoi; i++) {
				this->suprafeteCamere[i] = camereNoi[i];
			}
		}
		return true;
	}
	//functie virtuala 1 -returneaza tipul obiectului
	virtual string getTipApartament() {
		return "Apartament";
	}
	//fuctie virtuala 2 -calc suprafata camerelor

	virtual float calculeazaSuprafataTotalaCamere() {
		float suma = 0;
		if (this->suprafeteCamere != nullptr) {
			for (int i = 0; i < this->nrCamere; i++) {
				suma += this->suprafeteCamere[i];
			}
		}
		return suma;
	}
	

	// a 3 functie virtuala-suprafata medie a unei camere
	virtual float calculeazaSuprafataMedieCamere() {
		if (this->nrCamere > 0 && this->suprafeteCamere != nullptr) {
			return this->calculeazaSuprafataTotalaCamere() / this->nrCamere;
		}
		return 0;
	}
};

//operator >>
void operator >>(istream& in, Apartament& f) {
	cout << endl << "Adresa:";
	if (f.adresa != nullptr) {
		delete[] f.adresa;
		f.adresa = nullptr;
	}
	char buffer[20];
	in >> ws;
	in.getline(buffer, 20);
	if (!in)
		return;
	f.adresa = new char[strlen(buffer) + 1];
	strcpy_s(f.adresa, strlen(buffer) + 1, buffer);
	cout << endl << "Complex rezidential: ";
	getline(in,f.complexRezidential);
	cout << endl << "Suprafata: ";
	in >> f.suprafata;
	cout << endl << "Etaj: ";
	in >> f.etaj;
	cout << endl << "Nr camere: ";
	in >> f.nrCamere;
	if (f.nrCamere < 0)
		f.nrCamere = 0;
	if (f.suprafeteCamere != nullptr) {
		delete[]f.suprafeteCamere;
		f.suprafeteCamere = nullptr;
	}
	cout << endl << "Suprafete camere: ";
	f.suprafeteCamere = new float[f.nrCamere];
	for (int i = 0; i < f.getNrCamere(); i++) {
		cout << endl << "Suprafete[" << i << "]: ";
		in >> f.suprafeteCamere[i];
	}
}



int Apartament::numarApartamente = 0;



int main() {

	int camere = 3;
	float* vectorCamere = new float[3] { 15, 20, 25};
	Apartament apartamentDefault;
	cout << endl << apartamentDefault.getIdApartament();

	Apartament apartament("Lalelelor", "Central", 70, 8, 3, vectorCamere);
	cout << endl << "Id-ul apartament bazat pe constructorul cu toti parametrii: " << apartament.getIdApartament();

	delete[] vectorCamere;


	Apartament apartament2 = apartament;

	cout << endl << "Id-ul apartament bazat pe constructorul de copiere: " << apartament2.getIdApartament();

	apartamentDefault = apartament;
	cout << endl << "Id-ul apartament bazat pe operatorul=  " << apartamentDefault.getIdApartament();


	apartament.afisareApartament();
	apartament2.afisareApartament();
	apartamentDefault.afisareApartament();

	//operator +=
	apartament += 0.1;

	//operator+=
	0.1 += apartament;

	apartament.afisareApartament();

	//operator de comparatie
	if (apartament < apartament2) {
		cout << endl << "primul apartament are suprafata mai mica decat al 2";
	}
	else
	{
		cout << endl << " al 2 lea apartament are suprafata mai mica sau egala";
	}


	//op de negatie 
	if (!apartament) {
		cout << endl << "apartamentul nu se afla la parter";
	}
	else {

		cout << endl << "apartamentul se afla la parter";
	}



	//op functie
	cout << endl << apartament(2);


	//op de indexare
	cout << endl << "Litera de pe pozitia 2 din adresa este: " << apartament[1];
	apartament[1] = 'e';
	cout << endl << "Litera de pe pozitia 2 din adresa este: " << apartament[1];
	apartament.afisareApartament();

	

	apartament.afisareApartament();

	cin >> apartament;
	cout << apartament;


	//operator cast
	cout << endl << (int)apartament;

	//op postincrementare
	Apartament f1 = apartament++;
	cout << f1;

	//op preincrementare
	Apartament f2 = ++apartament;
	cout << f2;



	cout << endl << "Am initializat: " << Apartament::getNumarApartamente() << " obiect/e";


	//stl vector
	cout << endl <<endl << " Stl vector";
	vector<Apartament> vectorApartamente;
	vectorApartamente.push_back(apartament);
	vectorApartamente.push_back(apartament2);
	vectorApartamente.push_back(apartamentDefault);

	for (size_t i = 0; i < vectorApartamente.size(); i++) {
		cout << vectorApartamente[i];
		cout << endl;
	}
	cout << endl << "numar elemnete: " << vectorApartamente.size();
	vectorApartamente.pop_back();
	cout << endl << "Dupa pop_back: ", vectorApartamente.size();

	//stl list
	cout << endl << endl << "STL list";
	list<Apartament> listaApartamente;
	listaApartamente.push_back(apartament);
	listaApartamente.push_back(apartament2);
	listaApartamente.push_front(apartamentDefault);

	for (auto it = listaApartamente.begin(); it != listaApartamente.end(); it++) {
		cout << *it;
		cout << endl;
	}
	listaApartamente.pop_front();
	cout << endl << "Dupa pop_front: " << listaApartamente.size();
	

	//stl set
	cout << endl << endl << "STL set";
	set<float> setSuprafete;
	setSuprafete.insert(apartament.getSuprafata());
	setSuprafete.insert(apartament2.getSuprafata());
	setSuprafete.insert(apartamentDefault.getSuprafata());
	for (auto it = setSuprafete.begin(); it != setSuprafete.end(); it++) {
		cout << endl << *it;
	}
	cout << endl << "Numar suprafete distincte: " << setSuprafete.size();
	setSuprafete.erase(apartament2.getSuprafata());
	cout << endl << "Dupa stergere: " << setSuprafete.size();

	//stl map
	cout << endl << endl << "STL map";
	map<string, float> mapApartamente;
	mapApartamente["Lalelelor"] = 70;
	mapApartamente["Unirii"] = 85;
	if (apartament.getAdresa() != nullptr) {
		mapApartamente[apartament.getAdresa()] = apartament.getSuprafata();
	}
	for (auto it = mapApartamente.begin(); it != mapApartamente.end();it++) {
		cout << endl << it->first << " : " << it->second;
	}
	mapApartamente.erase("Unirii");
	cout << endl << "Dupa stergere: " << mapApartamente.size();

//stl stack
	cout << endl << endl << "STL stack";
	stack<Apartament> stivaApartamente;
	stivaApartamente.push(apartament);
	stivaApartamente.push(apartament2);
	stivaApartamente.push(apartamentDefault);
	while (!stivaApartamente.empty()) {
		cout << stivaApartamente.top();
		cout << endl;
		stivaApartamente.pop();
	}
	cout << endl << "Elementele care au ramas in stiva sunt: " << stivaApartamente.size();
	cout << endl << endl << "Total obiecte create ( + STL-urile): " << Apartament::getNumarApartamente() << endl;

	//serializare binara
	cout << "Obiectul salvat: ";
	apartament.afisareApartament();
	if (!apartament.serializareBinara("apartament.bin")) {
		cout << "Eroare la scrierea fisierului.\n";
		return 1;
	}
	cout << "Date salvate in apartament.bin.\n";


// deserializare binara

	Apartament apartamentCitit;
	cout << "Inainte de citire: ";
	apartamentCitit.afisareApartament();
	if (!apartamentCitit.deserializareBinara("apartament.bin")) {
		cout << "Eroare la citirea fisierului.\n";
		return 1;
	}
	cout << " Dupa citire - date recuperate din fisier: \n";
	cout << apartamentCitit;
	cout << "Id-ul obiectului destinatie a fost pastrat.\n";
	Apartament* pApartament = &apartamentCitit;

	//apel functie virtuala 1
	cout << "tipul obiectului: " << pApartament->getTipApartament() <<endl;
	//apel functie virtuala 2
	cout << "Suma suprafetelor camerelor: " << pApartament->calculeazaSuprafataTotalaCamere()<< "mp\n";
	//apel functie virtuala 3
	cout << "Numar camere: " << pApartament->getNrCamere() << endl;
	cout << "Suprafata medie a unei camere: " << pApartament->calculeazaSuprafataMedieCamere() << "mp\n";
	return 0;

}