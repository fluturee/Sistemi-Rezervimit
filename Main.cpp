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
