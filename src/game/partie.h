#pragma once

#include <iostream>
#include "joueur.h"
#include "plateau.h"

class Partie {
private:
    // Attributs privés
    Joueur* j1;
    Joueur* j2;
    int age;
    Plateau* plateau; // Composition entre plateau et partie

public:
    // Constructeur et destructeur
    Partie();
    ~Partie();
    Partie(const Partie& p) = delete;
    Partie& operator=(const Partie& p) = delete;
    Partie& getInstance();

    // Méthodes à définir
    void nouvellePartie();
    void distribuerMerveilles();
    void finDePartie();
    int calculerPoints(Joueur* j);
    void jouerTour(Joueur* j);
    void remiseAZero();
    void construireMerveille(Joueur* j, Merveille* m);
    void construireBatiment(Joueur* j, Carte* c);
    void defausserCarte(Joueur* j, Carte* c);
};

