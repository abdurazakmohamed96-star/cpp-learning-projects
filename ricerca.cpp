// Algoritmi di ricerca in C++
// 1) Ricerca lineare: controlla un elemento alla volta.
// 2) Ricerca binaria: dimezza l'intervallo (array ordinato).

#include <iostream>
using namespace std;

// Restituisce la posizione del valore, oppure -1 se non esiste.
int ricercaLineare(int numeri[], int dimensione, int valore) {
    for (int i = 0; i < dimensione; i++) {
        if (numeri[i] == valore) {
            return i;
        }
    }
    return -1;
}

// Funziona solo se l'array e' ordinato dal piu' piccolo al piu' grande.
int ricercaBinaria(int numeri[], int dimensione, int valore) {
    int inizio = 0;
    int fine = dimensione - 1;

    while (inizio <= fine) {
        int mezzo = (inizio + fine) / 2;

        if (numeri[mezzo] == valore) {
            return mezzo;
        } else if (valore > numeri[mezzo]) {
            inizio = mezzo + 1;  // cerco a destra
        } else {
            fine = mezzo - 1;    // cerco a sinistra
        }
    }
    return -1;
}

int main() {
    int numeri[] = {2, 5, 8, 12, 16, 23, 38, 56};
    int dimensione = 8;
    int valore;

    cout << "Numeri: ";
    for (int i = 0; i < dimensione; i++) {
        cout << numeri[i] << " ";
    }
    cout << endl;

    cout << "Che numero cerchi? ";
    cin >> valore;

    int posizioneLineare = ricercaLineare(numeri, dimensione, valore);
    int posizioneBinaria = ricercaBinaria(numeri, dimensione, valore);

    if (posizioneLineare == -1) {
        cout << "Numero non trovato." << endl;
    } else {
        cout << "Ricerca lineare: trovato in posizione " << posizioneLineare << endl;
        cout << "Ricerca binaria: trovato in posizione " << posizioneBinaria << endl;
    }

    return 0;
}
