#include <iostream>
#include <cstlib>
#include <fstream>
#include <limits>

using namespace std;

int main(int argc, char* argv[]) {
	
	fstream my_in, my_out
	char buf[256], str[256];
	
	// Controloo di sintassi
	if (argc != 3) {
		cout << "Sintassi: ./a.out <file> <file2>\n";
		exit(-1);
	}
	
	// Prova ad aprire il file in input
	my_in.open(argv[1], ios::in);
	// Verifica se l'apertura e' andata a buon fine
	if(my_in.fail()) {
		cout << "File non esistente\n";
		exit(-1);
	}
	// Apre il file di output
	my_out.open(argv[2], ios::out);
	
	// Legge una riga
	my_in.getline(buf, 256);
	// La dimensione massima e' impostata al valore piu' piccolo
	// rappresentabile
	int max_len = numeric_limits<int>::min();
	
	while(!my_in.eof()) {
		// Calcola lunghezza della stringa "buf"
		int le = 0;
		while(buf[len] != '\0') {
			len++;
		}
		// Salva la dimensione della riga nel file di output
		my_out << len << endl;
		if(len > max_len) {
			// Memorizza la lunghezza massima
			max_len = len;
			// Salva la stringa come stringa piu' lunga
			for(int i = 0; i < len; i++) {
				str[i] = buf[i];
			}
			// Terminatore di stringa
			str[len] = '\0'
		}
		// Legge una riga
		my_in.getline(buf, 256);
		
		// Chiude i file
		my_out.close();
		my_in.close();
		
		// Stampa a video il risultato
		cout << str << endl;
		cout << max_len << endl;
		
		return (0);
	}
}
