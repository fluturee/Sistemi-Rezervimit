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
    const int NR_FILMAVE = 5;
    string filmat[NR_FILMAVE] = {
        "Avatar: Fire and Ash",
        "Oppenheimer",
        "Inside Out 2",
        "Dune: Part Two",
        "Interstellar"
    };

    cout << "\n----- FILMAT NE SHFAQJE -----\n";
    for (int i = 0; i < NR_FILMAVE; i++) {
        cout << i + 1 << ". " << filmat[i] << "\n";
    }
    cout << "0. Kthehu ne meny\n";
    cout << "Zgjidhni filmin (0-" << NR_FILMAVE << "): ";

    int nr;
    if (!(cin >> nr) || nr < 0 || nr > NR_FILMAVE) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Zgjedhje e pavlefshme e filmit.\n";
        return;
    }
    if (nr == 0) {
        return;
    }

    if (statusiIm == NE_PROCES && filmat[nr - 1] != filmiZgjedhur) {
        cout << "Rezervimi per \"" << filmiZgjedhur << "\" u anulua sepse ndryshuat filmin.\n";
    }
    if (filmat[nr - 1] != filmiZgjedhur) {
        statusiIm = ASGJE;
    }
    filmiZgjedhur = filmat[nr - 1];
    cout << "Zgjodhet filmin: " << filmiZgjedhur << "\n";
}
// Elmir - branch: feature/ticket-booking
    void bookTicket() {
    if (filmiZgjedhur == "Nuk ka zgjedhje") {
        cout << "Zgjidhni fillimisht nje film (opsioni 1).\n";
        return;
    }
    if (statusiIm == KONFIRMUAR) {
        cout << "Rezervimi per \"" << filmiZgjedhur << "\" eshte konfirmuar tashme.\n";
        return;
    }
    if (statusiIm == NE_PROCES) {
        cout << "Keni tashme nje rezervim ne proces. Konfirmojeni me opsionin 3.\n";
        return;
    }

    int bileta;
    cout << "Sa bileta deshironi per \"" << filmiZgjedhur << "\" (1-10)? ";
    if (!(cin >> bileta) || bileta < 1 || bileta > 10) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Numer i pavlefshem biletash.\n";
        return;
    }

    statusiIm = NE_PROCES;
    cout << "U rezervuan " << bileta << " bileta. Statusi: Ne proces.\n";
    cout << "Per ta perfunduar, konfirmoni rezervimin (opsioni 3).\n";
}

// Ensar - branch: feature/confirm-booking
void confirmBooking() {
    if (statusiIm == ASGJE) {
        cout << "Nuk keni asnje rezervim per te konfirmuar. Rezervoni fillimisht (opsioni 2).\n";
        return;
    }
    if (statusiIm == KONFIRMUAR) {
        cout << "Rezervimi per \"" << filmiZgjedhur << "\" eshte konfirmuar tashme.\n";
        return;
    }

    char pergjigja;
    cout << "A deshironi ta konfirmoni rezervimin per \"" << filmiZgjedhur << "\"? (p/j): ";
    if (!(cin >> pergjigja)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Pergjigje e pavlefshme.\n";
        return;
    }

    if (pergjigja == 'p' || pergjigja == 'P') {
        statusiIm = KONFIRMUAR;
        cout << "Rezervimi u konfirmua me sukses! Shijojeni filmin \"" << filmiZgjedhur << "\".\n";
    } else if (pergjigja == 'j' || pergjigja == 'J') {
        statusiIm = ASGJE;
        cout << "Rezervimi u anulua.\n";
    } else {
        cout << "Pergjigje e pavlefshme. Shkruani 'p' per po ose 'j' per jo.\n";
    }
}
