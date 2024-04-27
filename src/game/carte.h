#pragma once

#include <string>
#include "ressources.h" 
#include "enum.h"

using namespace std;

class Carte {
public:
    
    Carte(string n, int piece, int bois, int fer, int argile, int verre, int papyrus );

    // Constructeur surcharg�
    Carte(const std::string& n, const Ressource* r, int p);

    // Destructeur virtuel
    virtual ~Carte(); //On alloue dynamiquement pour les ressources, il faut le modifier pour libérer la mémoire cout_construction

    // Accesseurs
    string getNom() const;
    Ressource* getCoutConstruction() const;
    int getCoutPiece() const;

protected:
    std::string nom;
    Ressource* cout_construction;
    int cout_piece;
};


class Carte_militaire : public Carte {
    using Carte::Carte;

private :
    int point_militaire;

public :
    Carte_militaire(string n, int piece, int bois, int fer, int argile, int verre, int papyrus, int pt_militaire) : Carte(n, piece, bois, fer, argile, verre, papyrus), point_militaire(pt_militaire) {}



};

//Eliot : 

class Carte_scientifique : public Carte {
private:
    Symbol_Scientifique symbol_scientifique;
    int points_victoire;

public:
    Carte_scientifique(string n, int piece, int bois, int fer, int argile, int verre, int papyrus, Symbol_Scientifique symbol, int pts) : Carte(n, piece, bois, fer, argile, verre, papyrus), symbol_scientifique(symbol), points_victoire(pts) {}
};
