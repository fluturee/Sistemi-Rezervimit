#include <iostream>
#include <string>
using namespace std;

enum StatusiRezervimit {
    ASGJE,
    NE_PROCES,
    KONFIRMUAR
};

string filmiZgjedhur = "Nuk ka zgjedhje";
StatusiRezervimit statusiIm = ASGJE;

void showMovies();
void bookTicket();
void confirmBooking();

// Kthen statusin si tekst (për ta shfaqur në meny)
string statusiNeTekst(StatusiRezervimit s) {
    switch (s) {
        case ASGJE:      return "Asgje";
        case NE_PROCES:  return "Ne proces";
        case KONFIRMUAR: return "Konfirmuar";
    }
    return "";
}

int main() {
    int zgjedhja;

    do {
        cout << "\n===== SISTEMI I REZERVIMIT - KINEMA =====\n";
        cout << "Filmi i zgjedhur: " << filmiZgjedhur << "\n";
        cout << "Statusi: " << statusiNeTekst(statusiIm) << "\n";
        cout << "-----------------------------------------\n";
        cout << "1. Shfaq filmat\n";
        cout << "2. Rezervo bileten\n";
        cout << "3. Konfirmo rezervimin\n";
        cout << "0. Dil\n";
        cout << "Zgjedhja: ";

        if (!(cin >> zgjedhja)) {          // nese shkruhet shkronje ne vend te numrit
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Ju lutem shkruani nje numer.\n";
            zgjedhja = -1;                 // qe menyja te mos mbyllet
            continue;
        }

        switch (zgjedhja) {
            case 1: showMovies();     break;
            case 2: bookTicket();     break;
            case 3: confirmBooking(); break;
            case 0: cout << "Faleminderit, mirupafshim!\n"; break;
            default: cout << "Zgjedhje e pavlefshme. Provoni perseri.\n";
        }
    } while (zgjedhja != 0);

    return 0;
}

// =====================================================================
//  Funksionet e anetareve te tjere.
//  Secili e zevendeson funksionin e vet ne branch-in e vet.
// =====================================================================

// Elton - branch: feature/movies-list
void showMovies() {
    cout << "[showMovies] Ende nuk eshte implementuar.\n";
}

// Ensar - branch: feature/ticket-booking
void bookTicket() {
    cout << "[bookTicket] Ende nuk eshte implementuar.\n";
}

// Elmir - branch: feature/confirm-booking
void confirmBooking() {
    cout << "[confirmBooking] Ende nuk eshte implementuar.\n";
}
