#pragma once
#include "carte.h"
#include <algorithm> // Pour std::find

// -- Carte --

// Constructeur classique
Carte::Carte(std::string n, int piece, int bois, int fer, int argile, int verre, int papyrus)
    : nom(n),
    cout_piece(piece),
    cout_construction(new Ressource(bois, fer, argile, verre, papyrus))
{}

// Constructeur de recopie //Eliot : J'ai modifié, on recopiait sur le même pointeur de ressources //Bastien : Pas de necessité d'un constructeur de recopie ?
Carte::Carte(const std::string& n, const Ressource* r, int p)
    : nom(n), cout_piece(p) {
    if (r != nullptr) {
        cout_construction = new Ressource(*r);  // Crée une copie de l'objet Ressource
    }
    else {
        cout_construction = nullptr;  // Gère le cas où r est nullptr, peut-être mettre une erreur ici? 
    }
}

// Destructeur virtuel
Carte::~Carte() {
    delete cout_construction; //Pas sur pour le & dans le delete // effctivement, pas besoin 
}

// Accesseurs
std::string Carte::getNom() const { return nom; }
Ressource* Carte::getCoutConstruction() const {
    return cout_construction; // Retourne un pointeur vers Ressource
}
int Carte::getCoutPiece() const { return cout_piece; }



// -- Carte militaire --


// _____ A FAIRE _____
void Carte_militaire::actualiser_le_plateau_militaire() {
    // Nécessite la classe plateau et plateau militaire
}

// _____ A FAIRE _____
void Carte_militaire::jouer_carte(Joueur joueur_qui_joue_carte) {
    // Nécessite Plateau, plateau militiare, Joueur, methode actualiser_le_plateau_militaire
}

// Accesseurs
Chainage_Militaire Carte_militaire::getChainageMilOffert() const { return chainage_offert; }

Chainage_Militaire Carte_militaire::getChainageMilCout() const { return chainage_cout; }



// -- Carte scientifique --


// -- Carte Ressource --


// Accesseurs
Ressource* Carte_ressource::getRessource_offerte() const {
    return ressource_offerte;
}


// -- Carte manufacture --


void Carte_manufacture::jouer_carte(Joueur joueur_qui_joue_carte) {
    // Nécessite Joueur
}


// -- Carte matière_première --


void Carte_matiere_premiere::jouer_carte(Joueur joueur_qui_joue_carte) {
    // Nécessite Joueur
}


// -- Carte commerciales --


// -- Carte civil --


// _____ A FAIRE _____
void Carte_civil::jouer_carte(Joueur joueur_qui_joue_carte) {
    // Nécessite Joueur
}

// Accesseurs
Chainage_Civil Carte_civil::getChainageCivOffert() const { return chainage_offert; }

Chainage_Civil Carte_civil::getChainageCivCout() const { return chainage_cout; }

//--Carte Scientifique (Eliot) à finir


//Accesseurs
Chainage_Scientifique Carte_scientifique::getChainageScientifiqueOffert() const {
    return chainage_offert;
}
Chainage_Scientifique Carte_scientifique::getChainageScientifiqueCout() const {
    return chainage_cout;
}

void Carte_scientifique::jouer_carte(Joueur joueur_qui_joue_carte) {}

//--Carte Commerciales

//Accesseurs
Ressource Carte_commerciales::getDiscount() const {
    return discount;
}
Ressource Carte_commerciales::getDonne() const {
    return donne;
}
int Carte_commerciales::getPointsVictoire() const {
    return points_victoire;
}
Chainage_Commercial Carte_commerciales::getChainageOffert() const {
    return chainage_offert;
}
Chainage_Commercial Carte_commerciales::getChainageCout() const {
    return chainage_cout;
}



//Disposition plateau (Eliot)
// Méthode pour ajouter une carte fille
void Carte::ajouterFils(Carte* carte) {
    fils.push_back(carte);
}

// Méthode pour retirer une carte fille
void Carte::retirerFils(Carte* carte) {
    auto it = std::find(fils.begin(), fils.end(), carte); //Iterator de carte
    if (it != fils.end()) { //Si It != fils.end() alors find() a trouvé le fils (à utiliser dans jouer carte)
        fils.erase(it);
    }
}

// Méthode pour définir si une carte est cachée
void Carte::setCachee(bool estCachee) {
    cachee = estCachee;
}

// Méthode pour vérifier si une carte est cachée
bool Carte::estCachee() const {
    return cachee; //Accesseur à l'attribut caché
}

// Méthode pour vérifier si une carte est jouable
bool Carte::estJouable() const {
    return fils.empty(); //Renvoie true si le vecteur fils est vide
}


