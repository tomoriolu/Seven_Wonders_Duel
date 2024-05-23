#include "partie.h"
#include <vector>
#include <random>
#include <algorithm>

using namespace std;

Partie::Partie() {
    j1 = new Joueur(1,"id1");
    j2 = new Joueur(2,"id2");
    std::vector<Joueur*> joueurs = { j1, j2 };
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(joueurs.begin(), joueurs.end(), g);
    actuel = joueurs[0];

    // Initialisation du plateau
    plateau = new Plateau();

    age = AGE::AGE1; // Remplacez AGE1 par la valeur d'énumération correcte

    // Vous pouvez ajouter d'autres initialisations ici si nécessaire
}

Partie::~Partie() {
    delete j1;
    delete j2;
    delete plateau;
}

Partie& Partie::getInstance() {
    static Partie instance;
    return instance;
}

/*void Partie::nouvelle_partie(Partie* p){
    Algo :
    * random pour attribuer le joueur actuel (baton de parole)
    * distribution_merveille()
    * for i=1 in range(3) :  //3 ages
    * while(plateau.end_age(AGE age) != True) :
    *  jouer_tour(Joueur* actuel, AGE age)
    *Calcul_point()
    *actuel = gagnant
              *Afficher actuel et ses stats

}*/
void Partie::distribuer_merveille(Merveille* m){
    // ---- A definir !!! -----
}
void Partie::fin_de_partie(Partie* p){
    // Test position militaire > 9 ou < -9
    // Test 6 symboles scientifiques différents
    // Si plus de cartes, calcul des points de victoire et celui qui a le plus gagne
}
int Partie::calculer_point(Partie* p){
    // ---- A definir !!! -----
    return 0;
}


void Partie::changement_joueur(Joueur* j1, Joueur* j2) {
    if (actuel->peutRejouer()) {
        // Si le joueur actuel peut rejouer, on ne change pas de joueur
        actuel->setDroitRejouer(false); // Réinitialise le droit de rejouer
    } else {
        // channge de joueur si pas le droit de rejouer
        actuel = (actuel == j1) ? j2 : j1;
    }
}

void Partie::rejouer_tour(Joueur* j,Plateau* p) {
    actuel = j; // Assure que le joueur actuel est le même joueur
    jouer_tour(j,p); // Appelle jouer_tour pour permettre au joueur de rejouer immédiatement
}

void Partie::jouer_tour(Joueur* j,Plateau* p) {
    if (age == AGE::AGE1)
    {
        plateau->afficherCartes(age); //renvoyer cartes disponibles, peut être pas forcément utile
        std::cout << "Tour de " << j->getNom() << " (Âge 1)" << std::endl;
        std::vector<Carte*> carte_jouableI = p->getCarteAGEI();

        for (int i = 0; i < carte_jouableI.size(); ++i) { // a modifier        {
            std::cout << i << ": " << carte_jouableI[i] << std::endl;
            std::cout << "Choisissez une carte à jouer (par indice) : " << std::endl;
            int choix; // indice de la carte à surcharger
            std::cin >> choix;

            if(carte_jouableI[i]->estJouable() == 1)
            {
                // Valider que l'indice choisi est valide

                std::cout << "Que voulez-vous faire avec cette carte ? (1) Défausser, (2) Construire, (3) Construire merveille"
                          << std::endl;
                int choix2;
                std::cin >> choix2;

                if (choix2 == 1) {
                    carte_jouableI[choix]->defausser_carte(j, choix, age); // a définir
                } else if (choix2 == 2) {
                    carte_jouableI[choix]->jouer_carte(*j); // Construire à définir
                } else if (choix2 == 3) {
                    Merveille::construire_merveille(j, choix); // Construire la merveille
                } else {
                    std::cout << "Choix invalide. Veuillez réessayer." << std::endl;
                }
            }
            else{
                    std::cout << "Indice invalide. Veuillez réessayer." << std::endl;
                    return;
                }
            changement_joueur(j1, j2); // pour rejouer, méthode bool droitDeRejouer dans joueur ?

        }
        if (age == AGE::AGE2)
        {
            plateau->afficherCartes(age); //renvoyer cartes disponibles, peut être pas forcément utile
            std::cout << "Tour de " << j->getNom() << " (Âge 2)" << std::endl;
            std::vector<Carte*> carte_jouableII = p->getCarteAGEI();

            for (int i = 0; i < carte_jouableII.size(); ++i) { // a modifier        {
                std::cout << i << ": " << carte_jouableII[i] << std::endl;
                std::cout << "Choisissez une carte à jouer (par indice) : " << std::endl;
                int choix; // indice de la carte à surcharger
                std::cin >> choix;

                if(carte_jouableI[i]->estJouable() == 1)
                {
                    std::cout << "Que voulez-vous faire avec cette carte ? (1) Défausser, (2) Construire, (3) Construire merveille"
                              << std::endl;
                    int choix2;
                    std::cin >> choix2;

                    if (choix2 == 1) {
                        carte_jouableII[choix]->defausser_carte(j, choix, age); // a définir
                    } else if (choix2 == 2) {
                        carte_jouableII[choix]->jouer_carte(*j); // Construire à définir
                    } else if (choix2 == 3) {
                        Merveille::construire_merveille(j, choix); // Construire la merveille
                    } else {
                        std::cout << "Choix invalide. Veuillez réessayer." << std::endl;
                    }
                }
                else{
                    std::cout << "Indice invalide. Veuillez réessayer." << std::endl;
                    return;
                }
                changement_joueur(j1, j2); // pour rejouer, méthode bool droitDeRejouer dans joueur ?
            }
            if (age == AGE::AGE3)
            {
                plateau->afficherCartes(age); //renvoyer cartes disponibles, peut être pas forcément utile
                std::cout << "Tour de " << j->getNom() << " (Âge 3)" << std::endl;
                std::vector<Carte*> carte_jouableIII = p->getCarteAGEI();

                for (int i = 0; i < carte_jouableIII.size(); ++i) { // a modifier        {
                    std::cout << i << ": " << carte_jouableIII[i] << std::endl;
                    std::cout << "Choisissez une carte à jouer (par indice) : " << std::endl;
                    int choix; // indice de la carte à surcharger
                    std::cin >> choix;

                    if(carte_jouableI[i]->estJouable() == 1)
                    {
                        std::cout << "Que voulez-vous faire avec cette carte ? (1) Défausser, (2) Construire, (3) Construire merveille"
                                  << std::endl;
                        int choix2;
                        std::cin >> choix2;

                        if (choix2 == 1) {
                            carte_jouableIII[choix]->defausser_carte(j, choix, age); // a définir
                        } else if (choix2 == 2) {
                            carte_jouableIII[choix]->jouer_carte(*j); // Construire à définir
                        } else if (choix2 == 3) {
                            Merveille::construire_merveille(j, choix); // Construire la merveille
                        } else {
                            std::cout << "Choix invalide. Veuillez réessayer." << std::endl;
                        }
                    }
                    else{
                        std::cout << "Indice invalide. Veuillez réessayer." << std::endl;
                        return;
                    }
                    changement_joueur(j1, j2); // pour rejouer, méthode bool droitDeRejouer dans joueur ?
                }
        }

     // Faire la liste des cartes jouables ?
        /*std::cout << "Cartes jouables :" << std::endl;
        for (int i = 0; i < carte_jouable.size(); ++i) { // a modifier
            std::cout << i << ": " << carte_jouable[i] << std::endl;
        }*/


    }
}
}
