#pragma once
#include "carte.h"
#include "ressources.h"

// Constructeur classique
Carte::Carte(string n, int piece, int bois, int fer, int argile, int verre, int papyrus) {
    nom(n);
    cout_piece(piece);
    cout_construction = new Ressource(bois, fer, argile, verre, papyrus);
}

// Constructeur de recopie
Carte::Carte(const std::string& n, const Ressource* r, int p)
    : nom(n), cout_construction(r), cout_piece(p) {}

// Destructeur virtuel
Carte::~Carte() {
    delete &cout_construction;
}

// Accesseurs
std::string Carte::getNom() const { return nom; }
Ressource Carte::getCoutConstruction() const { return cout_construction; }
int Carte::getCoutPiece() const { return cout_piece; }
