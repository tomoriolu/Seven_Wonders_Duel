#pragma once

#include <vector>
#include <string>
#include <iostream>
#include "ressources.h"
#include "carte.h"
#include "enum.h"
#include "merveille.h"
#include "jeton.h"

// Déclaration avancé
class Merveille;
class Carte;

class Joueur {
private:
    int id_joueur;
    std::string nom;
    int pointsVictoire;
    Ressource* ressource;
    std::vector<Jeton_Progres*> jetons_progres_acquis;
    std::vector<Merveille*> merveilles_construites;
    int piece;
    std::vector<Carte*> cartes;
    Joueur* adversaire;
    Symbol_Scientifique symbol_scientifique;

public:
    Joueur(int id, std::string n);
    ~Joueur();

    // Accesseurs
    std::string getNom() const { return nom; }
    int getPointsVictoire() const { return pointsVictoire; }
    Ressource* getRessources() const { return ressource; }
    int getPiece() const { return piece; }
    Joueur* getAdversaire() const { return adversaire; }
    const std::vector<Carte*>& getCartes() const { return cartes; }
    const std::vector<Merveille*>& getMerveillesConstruites() const { return merveilles_construites; }

    void setPointsVictoire(int p) {pointsVictoire = p;}
    void setPiece(int p) {piece = p;}
    
    // Méthodes
    int ajouter_points_victoires(Joueur* j, int points);
    void ajouterCarte(Carte* carte);
    void construireMerveille(Merveille* merveille);
    void ajouter_jeton_progres(Jeton_Progres* jeton);
    void retirer_carte(Carte* c);
    void retirer_piece(int prix){piece-=prix;};
};

