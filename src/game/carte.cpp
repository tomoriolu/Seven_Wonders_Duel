#pragma once
#include "carte.h"
#include "ressources.h"

// Constructeur classique
Carte::Carte(std::string n, int piece, int bois, int fer, int argile, int verre, int papyrus)
    : nom(n),
      cout_piece(piece),  
      cout_construction(new Ressource(bois, fer, argile, verre, papyrus))  
{}

// Constructeur de recopie //Eliot : J'ai modifié, on recopiait sur le même pointeur de ressources 
Carte::Carte(const std::string& n, const Ressource* r, int p)
    : nom(n), cout_piece(p) {
    if (r != nullptr) {
        cout_construction = new Ressource(*r);  // Crée une copie de l'objet Ressource
    } else {
        cout_construction = nullptr;  // Gère le cas où r est nullptr, peut-être mettre une erreur ici? 
    }
}

// Destructeur virtuel
Carte::~Carte() {
    delete &cout_construction; //Pas sur pour le & dans le delete 
}

// Accesseurs
std::string Carte::getNom() const { return nom; }
Ressource* Carte::getCoutConstruction() const {
    return cout_construction; // Retourne un pointeur vers Ressource
}
int Carte::getCoutPiece() const { return cout_piece; }
