#pragma once
#include "carte.h"
#include "ressources.h"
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

string Carte::details() const {
        stringstream ss;
        if (cout_construction) {
            ss << *cout_construction << "\n";
        }
        return ss.str();
    }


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

Carte_ressource::Carte_ressource(string n, int piece, int bois, int fer, int argile, int verre, int papyrus,
        int bois_offert, int fer_offert, int argile_offert, int verre_offert, int papyrus_offert) :
        Carte(n, piece, bois, fer, argile, verre, papyrus),
        ressource_offerte(new Ressource(bois_offert, fer_offert, argile_offert, verre_offert, papyrus_offert)) {}

string Carte_ressource::details() const {
        stringstream ss;
        ss << Carte::details();
        ss << "/ " << "Type: Ressource" << "\n";
        if (ressource_offerte) {
            ss << "/ " << *ressource_offerte << "\n";
        }
        return ss.str();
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

//--Carte Commerciales

// Constructeur 
Carte_commerciales::Carte_commerciales(string n, int piece, int bois, int fer, int argile, int verre, int papyrus, int pt_victoire, Chainage_Commercial offert, Chainage_Commercial cout, Ressource* disc, Ressource* don) :
            Carte(n, piece, bois, fer, argile, verre, papyrus),
            chainage_offert(offert),
            chainage_cout(cout), discount(disc), donne(don) {}

//Accesseurs
Ressource* Carte_commerciales::getDiscount() const {
    return discount;
}
Ressource* Carte_commerciales::getDonne() const {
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

void Carte_commerciales::jouer_carte(Joueur joueur_qui_joue_carte){
    // ----- A Definir !!! -----
}

