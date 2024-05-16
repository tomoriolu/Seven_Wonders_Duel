#pragma once
#include <iostream>
#include <algorithm>
#include <random>
#include "merveille.h"
#include "partie.h"
#include "joueur.h"
#include "jeton.h"

// Permet de d&clancher le bonus pour attribuer un jeton de la défausse au joueur
void Bonus_merveille::offre_jeton_progres(Joueur* j) {
	// parcourir les jeton non choisis
    Plateau *plateau = Partie::getInstance().getPlateau();

    // ----- Methode getjetondefausse a def, elle doit renvoyer un vecteur qui contient 
    // les jetons de la defausses !!!! -----
    std::vector<Jeton_Progres*> jetons_defausee = plateau->getJetonsProgresdefausse();

    // Mélanger les jetons, mt19937 est un generateur de nombre aléatoire utile pour le mélange des jetons
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(jetons_defausee.begin(), jetons_defausee.end(), g);

    // On prend les trois premiers jeton de la liste melange
    std::vector<Jeton_Progres*> jeton_choisis(jetons_defausee.begin(), jetons_defausee.begin() + 3);

    // On affiche les jeton au joueur et on lui demande d'en choisir un
    std::cout << "Choisissez un jeton de progrès parmi les suivants :" << std::endl;
    for (size_t i = 0; i < jeton_choisis.size(); ++i) {
        // ----- Methode getnom a definir !!! -----
        std::cout << i + 1 << ". " << jeton_choisis[i]->getNom() << std::endl; 
    }

    int choix;
    std::cin >> choix;

    // On verifie le choix de l'utilisateur, (utilisation de la class exeption ?)
    if (choix < 1 || choix > 3) {
        std::cout << "Choix invalide." << std::endl;
        return;
    }

    Jeton_Progres* jetonChoisi = jetons_defausee[choix - 1];
    j->ajouter_jeton_progres(jetonChoisi);


    // On retire le jeton de la défausse pour ne plus pourvoir le recuperer
    // ---- Faire la methode ci dessous dans plateau !!!! -----
    plateau->retirer_jeton_defausse(jeton_choisis);
}

// Permet de jouer le bonus de la merveille
void Bonus_merveille::joue_le_bonus(Joueur* j){
    // vérifie chaque attribut du bonus et donne des ressource en fonction
    
}