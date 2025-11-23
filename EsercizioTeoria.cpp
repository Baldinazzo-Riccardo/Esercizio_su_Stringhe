// EsercizioTeoria.cpp: definisce il  punto di ingresso dell'applicazione.
//
#include <stdlib.h>
#include "EsercizioTeoria.h"

using namespace std;

void ScriviString(char* str1, char* str2) {
	while (*str2) {
		*str1++ = *str2++;
	}
	*str1 = '\0';
}

class Struttura {
	public:

	virtual int Dimensione(char* str){}
	virtual ~Struttura() {}
};

class String : public Struttura {
private:


public: 
	char stringa[50];
	int dim;

	//con parametri
	String(char* input) {
		ScriviString(stringa, input);
		dim = Dimensione(stringa);
	}

	//default
	String() {

	}

	void Stampa() {
		cout << stringa << endl;
	}

	int Dimensione(char* str) override{
		int count = 0;

		do {
			count++;
		}while (*str++ != '\0');

		return count;
	}

	void Inverti(char* str) {
		for (int i = 0; i < dim / 2; i++) {
			char temp = str[i];
			str[i] = str[dim - i - 1];
			str[dim - i - 1] = temp;

			cout << str[i];
		}
	}

	void ToUpper(char* str) {

		for (int i = 0; str[i] != '\0'; i++) {
			if (str[i] >= 'a' && str[i] <= 'z') {
				cout << str[i] - 32;	//per ottenere la maiusc
			}
		}

	}

	void ToLower(char* str) {
		for (int i = 0; str[i] != '\0'; i++) {
			if (str[i] >= 'A' && str[i] <= 'Z') {
				cout << str[i] + 32;	//per ottenere la minuscola
			}
		}
	}

	bool operator==(char* str) {
		int dim2;
		dim2 = Dimensione(str);

		if (dim != dim2) {
			return false;
		}

		for (int i = 0; i < dim; i++) {
			if (stringa[i] != str[i]) {
				return false;
			}
		}
		return true;
	}

	//distruttore
	~String() override{
		cout << "Distruggo:" << stringa << endl;
	}
};

using namespace std;

int main()
{
	char input[100];
	cout << "Inizio codice:" << endl ;
	cout << "Iserire una stringa: ";
	cin >> input;
	cout << "Stringa inserita." << endl;

	String s1(input);

	s1.Stampa();
	cout << "Stringa invertita: ";
	s1.Inverti(s1.stringa);
	cout << endl << "Stringa in maiuscolo: ";
	s1.ToUpper(s1.stringa);
	cout << endl << "Stringa in minuscolo: ";
	s1.ToLower(s1.stringa);

	return 0;
}
