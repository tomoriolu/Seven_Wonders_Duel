#pragma once
#include "joueur.h"
#include "ressource.h"
#inlude "bonus_merveille.h"

using namespace std;

class Merveille{
private:
    string nom;
    Ressource* cout_construction;
    Bonus_merveille* bonus;
    int donne_piece;

public : 
    Merveille(string n,Ressource* c,Bonus_merveille* b, int p):nom(n),cout_construction(c),bonus(b),donne_piece(p){}
    ~Merveille();//changer le destructeur pour desallouer les ressources et les bonus

    //Acesseurs
    string getNom() const;
    Ressource* getRessource() const;
    Bonus_merveille* getBonus() const;
    int getDonPiece() const;

    //methodes ?
}