#pragma once

#include <string>
#include "ressource.h" 

using namespace std;

class Carte {
public:
    
    Carte(string n, int piece, int bois, int fer, int argile, int verre, int papyrus );

    // Constructeur surchargé
    Carte(const std::string& n, const Ressource* r, int p);

    // Destructeur virtuel
    virtual ~Carte();

    // Accesseurs
    string getNom() const;
    Ressource getCoutConstruction() const;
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