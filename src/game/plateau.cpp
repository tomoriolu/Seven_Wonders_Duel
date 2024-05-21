#include "plateau.h"
#include "joueur.h"
#include "partie.h"

int Plateau_militaire::calcul_point_victoire_militaire(Joueur* j1, Joueur* j2) {

        if (position >= 1) {
            j1->ajouter_points_victoires(2);
        } else if (position >= 3) {
            j1->ajouter_points_victoires(5);
        } else if (position >= 6) {
            j1->ajouter_points_victoires(10);
        }
        else if (position >=9)
        {
            Partie::getInstance().fin_de_partie(&Partie::getInstance()); // fonction victoire pour associer la victoire au joueur ?
        }
        if (position <= -1) {
            j2->ajouter_points_victoires(2);
        } else if (position <= -3) {
            j2->ajouter_points_victoires(5);
        } else if (position <= -6) {
            j2->ajouter_points_victoires(10);
            return 0; // Retourne 0 si aucun joueur n'a atteint une victoire militaire
        }
        else if (position >=9)
        {
            Partie::getInstance().fin_de_partie(&Partie::getInstance());// fonction victoire pour associer la victoire au joueur ?
        }
    }