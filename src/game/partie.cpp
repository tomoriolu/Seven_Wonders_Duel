#include "Partie.h"

Partie::Partie() {
    // implémentation du constructeur
}

Partie::~Partie() {
    // implémentation du destructeur
}

Partie& Partie::getInstance() {
    static Partie instance;
    return instance;
}

void Partie::nouvelle_partie(Partie* p){
    // ---- A definir !!! -----
}
void Partie::distribuer_merveille(Merveille* m){
    // ---- A definir !!! -----
}
void Partie::fin_de_partie(Partie* p){
    // ---- A definir !!! -----
}
int Partie::calculer_point(Partie* p){
    // ---- A definir !!! -----
    return 0;
}