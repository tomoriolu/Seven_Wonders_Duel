#pragma once
#include "plateau.h"
// Constructeur
Plateau::Plateau() : partie(nullptr), age(AGE::AGE1), positionConflit(0), nb_carte_en_jeu(0) {
    // Initialiser les vecteurs et autres membres ici si nécessaire
}

// Constructeur de copie
Plateau::Plateau(const Plateau &p) : partie(p.partie), age(p.age), cartesDisponibles(p.cartesDisponibles), 
                                     positionConflit(p.positionConflit), jetonsProgres(p.jetonsProgres),
                                     defausse(p.defausse), nb_carte_en_jeu(p.nb_carte_en_jeu),
                                     plateau_militaire(p.plateau_militaire) {
    // Copier les membres nécessaires
}

// Opérateur d'affectation
Plateau& Plateau::operator=(const Plateau &p) {
    if (this == &p) return *this; // Gestion de l'auto-affectation
    partie = p.partie;
    age = p.age;
    cartesDisponibles = p.cartesDisponibles;
    positionConflit = p.positionConflit;
    jetonsProgres = p.jetonsProgres;
    defausse = p.defausse;
    nb_carte_en_jeu = p.nb_carte_en_jeu;
    plateau_militaire = p.plateau_militaire;
    return *this;
}

// disposition ?