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
    // ressources_partielles represente les ressources dit "un parmi plusieur" 
    // soit les cartes qui donnent une ressource parmis plusieurs proposé
    std::vector<Ressource*> ressources_partielles;

public:
    Joueur(int id, std::string n);
    ~Joueur();

    // Accesseurs
    std::string getNom() const { return nom; }
    int getPointsVictoire() const { return pointsVictoire; }
    // getRessource n'est pas const car on doit pouvoir appeler la methode de ressource qui la modifie
    Ressource* getRessources() const { return ressource; }
    int getPiece() const { return piece; }
    Joueur* getAdversaire() const { return adversaire; }
    const std::vector<Carte*>& getCartes() const { return cartes; }
    const std::vector<Merveille*>& getMerveillesConstruites() const { return merveilles_construites; }
    const std::vector<Ressource*>& getRessourcesPartielles() const { return ressources_partielles; }

    void setPointsVictoire(int p) {pointsVictoire = p;}
    void setPiece(int p) {piece = p;}
    
    // Méthodes
    int ajouter_points_victoires(Joueur* j, int points);
    void ajouterCarte(Carte* carte);
    void construireMerveille(Merveille* merveille);
    void ajouter_jeton_progres(Jeton_Progres* jeton);
    void ajouter_ressources_partielles(Ressource* ressource);
    void retirer_carte(Carte* c);
};

