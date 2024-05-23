#pragma once
#include "plateau.h"
#include "joueur.h"
#include "partie.h"
#include "cartes_data.h" // Inclure le fichier des données de cartes


Plateau::Plateau()
    :     age(AGE::AGE1),
          positionConflit(0),
          nb_carte_en_jeu(0),
          plateau_militaire(new Plateau_militaire())
{
    initialiserCartes();
    // Initialize other members if necessary
    std::cout << "Plateau initialisé." << std::endl;
}

// Destructor to handle dynamic memory
Plateau::~Plateau() {
    delete plateau_militaire;
    // Clean up other dynamically allocated memory if necessary
    for (auto carte : cartesDisponibles) {
        delete carte;
    }
    for (auto carte : defausse) {
        delete carte;
    }
    for (auto carte : cartes_age_I) {
        delete carte;
    }
    for (auto carte : cartes_age_II) {
        delete carte;
    }
    for (auto carte : cartes_age_III) {
        delete carte;
    }
    for (auto jeton : jeton_prog_total) {
        delete jeton;
    }
    for (auto jeton : jeton_prog_en_jeu) {
        delete jeton;
    }
    for (auto jeton : jeton_prog_defausse) {
        delete jeton;
    }
    for (auto merveilleItem : merveille) {
        delete merveilleItem;
    }
}

// Méthode pour déplacer le pion sur la piste militaire
void Plateau_militaire::deplacement(int force, Joueur* j1, Joueur* j2) {
    Partie* partie = &Partie::getInstance();
    position += force; // Ajoute la force militaire à la position actuelle
    // Limite la position pour ne pas dépasser les extrémités de la piste

   // GetPartie-> finDePartie()
    if (position >= 1) {
        j1->ajouter_points_victoires(2);
    } else if (position >= 3) {
        j1->ajouter_points_victoires(5);
    } else if (position >= 6) {
        j1->ajouter_points_victoires(10);
    } else if (position >= 9){ partie->fin_de_partie(partie);
    }else{
        if (position <= -1) {
            j2->ajouter_points_victoires(2);
        } else if (position <= -3) {
            j2->ajouter_points_victoires(5);
        } else if (position <= -6) {
            j2->ajouter_points_victoires(10);
            // Retourne 0 si aucun joueur n'a atteint une victoire militaire
        } else if (position <= -9) partie->fin_de_partie(partie);
    }
        cout << "Position actuelle du pion: " << position << endl;
}



void Plateau::initialiserCartes() {
    cartes_age_I = initialiserCartesAgeI();
    cartes_age_II = initialiserCartesAgeII();
    cartes_age_III = initialiserCartesAgeIII();
}

void Plateau::afficherCartes(AGE age) const {
    const std::vector<Carte*>* cartes = nullptr;
    if (age == AGE::AGE1) {
        cartes = &cartes_age_I;
    } else if (age == AGE::AGE2) {
        cartes = &cartes_age_II;
    } else if (age == AGE::AGE3) {
        cartes = &cartes_age_III;
    }

    if (cartes) {
        for (const auto& carte : *cartes) {
            std::cout << *carte << std::endl;
        }
    } else {
        std::cout << "Âge invalide!" << std::endl;   //Faire une exception
    }
}

