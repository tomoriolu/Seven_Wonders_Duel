#include "partie.h"
#include "joueur.h"
#include "plateau.h"
#include "carte.h"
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
    // ---- A definir !!! -----
}

void Partie::premier_tour_Age() {
    if (plateau->getPlateauMilitaire()->getPosition() < 0) {
        // jouer_tour(joueur1);
    }
    if (plateau->getPlateauMilitaire()->getPosition() > 0) {
        // jouer_tour(joueur1);
    }
    else {
        int choix;
        std::cout << "Joueur " <</*dernier joueur<<*/" choisissez quel joueur commence :\n";
        std::cout << "1. Joueur 1 \n 2. Joueur 2";
        std::cin >> choix;
        if (choix == 1) {
            //jouer_tour(joueur1)
        }
        if (choix == 2) {
            //jouer_tour(joueur2)
        }
        else {
            std::cout << "choix invalide";
        }
    }
}

int Partie::calcul_point_victoire_militaire(const Joueur* j) const { // a revoir
    int position = plateau->getPlateauMilitaire()->getPosition();
    if (j == j1)
    {
        if (position >= 1) {
            return 2;
        }
        else if (position >= 3) {
            return 5;
        }
        else if (position >= 6) {
            return 10;
        }
    }
    if (j == j2)
    {
        if (position <= -1) {
            return 2;
        }
        else if (position <= -3) {
            return 5;
        }
        else if (position <= -6) {
            return 10;

        }
    }
    return 0;// Retourne 0 si aucun joueur n'a atteint une victoire militaire
}

int Partie::calculer_point(const Joueur& j) const{ // Augustin :a finir, ce serait ptetre mieux de passer un seul joueur en argument t de l'appeler pour chaque joueur
    // Joueur 1
    int total_Joueur = calcul_point_victoire_militaire(&j) + j.getPointsVictoire() + (j.getPiece() / 3);
    return total_Joueur;
}


void Partie::changement_joueur(Joueur* j1, Joueur* j2) {
    /*
    if (actuel->peutRejouer()) { // a définir dans joueur
        // Si le joueur actuel peut rejouer, on ne change pas de joueur
        actuel->setDroitRejouer(false); // a définir dans joueur
    } else {
        // Sinon, on alterne entre les joueurs
        actuel = (actuel == j1) ? j2 : j1;
    }
    */
}



void Partie::jouer_tour(Joueur* j) {
    AGE age = plateau->getAge(); // Assuming getAge() is a method in Plateau class
    //plateau->afficherCartes(age); // Display playable cards

    std::cout << "Cartes jouables :" << std::endl;
    int index = 0;
    std::vector<Carte*> cartesJouables;
    if (age == AGE::AGE1) {
        for (auto& carte : plateau->getCartesAgeI()) {
            if (carte->estJouable()) {
                std::cout << index << ": " << carte->getNom() << std::endl;
                cartesJouables.push_back(carte);
                ++index;
            }
        }
    } else if (age == AGE::AGE2) {
        for (auto& carte : plateau->getCartesAgeII()) {
            if (carte->estJouable()) {
                std::cout << index << ": " << carte->getNom() << std::endl;
                cartesJouables.push_back(carte);
                ++index;
            }
        }
    } else if (age == AGE::AGE3) {
        for (auto& carte : plateau->getCartesAgeIII()) {
            if (carte->estJouable()) {
                std::cout << index << ": " << carte->getNom() << std::endl;
                cartesJouables.push_back(carte);
                ++index;
            }
        }
    }

    int i=0;
    std::cout << "Joueur 1, merveilles jouables:\n";
    for (auto& wonder : j1->getPlayableWonders()) {
        std::cout <<i<<": "<< wonder->getNom() << "\n";
        ++i;
    }

    std::cout << "Joueur 2, merveilles jouables:\n";
    i=0;
    for (auto& wonder : j2->getPlayableWonders()) {
        std::cout <<i<<": "<< wonder->getNom() << "\n";
        ++i;
    }

    std::cout << "Choisissez une carte à jouer (par indice) : " << std::endl;
    int choix;
    std::cin >> choix;

    if (choix < 0 || choix >= cartesJouables.size()) {
        std::cout << "Indice invalide. Veuillez réessayer." << std::endl;
        return;
    }

    std::cout << "Que voulez-vous faire avec cette carte ? (1) Défausser, (2) Construire, (3) Construire merveille" << std::endl;
    int choix2;
    std::cin >> choix2;

    if (choix2 == 1) {
        //j->defausser_carte(cartesJouables[choix]); // Assuming defausser_carte() is a method in Joueur class
    } else if (choix2 == 2) {
        cartesJouables[choix]->jouer_carte(*actuel); // Assuming construire_carte() is a method in Joueur class
    } else if (choix2 == 3) {
        bool test = actuel->construire_merveille(); // Assuming construire_merveille() is a method in Joueur class
        if(!test){
            //On retire la carte des cartes jouables
            cout << "Merveille construite" << endl;

            //On retire la carte du plateau, elle ne sera plus jamais jouable (c'est plus simple comme ça) et on dit qu'elle est detenu
            cartesJouables[choix]->setDetenu(true);
            plateau->retirer_carte(age, cartesJouables[choix]);
        }
    } else {
        std::cout << "Choix invalide. Veuillez réessayer." << std::endl;
    }

    //changement_joueur(); // Assuming changement_joueur() is a method in Partie class */
}

void Partie::boucle_partie() {
    // Distribuer Merveille
    //Faire une méthode assignation adversaire dans partie pour éviter de le faire dans le main
    j1->setAdversaire(j2);
    j2->setAdversaire(j1);
    actuel = j1;

    plateau->distribuer_merveille(actuel);
    // Boucle pour chaque âge
    for (int i = 0; i < 3; ++i) {
        // Définir l'âge actuel
        age = static_cast<AGE>(i);

        // Afficher les cartes de l'âge actuel
        plateau->afficherCartes(age);

        // Boucle pour chaque tour de l'âge actuel
        while (!plateau->end_age(age)) {
            // Jouer un tour pour chaque joueur
            for (auto& joueur : {j1, j2}) {
                jouer_tour(joueur);

                //  Vérifier si le joueur a atteint une victoire militaire ou scientifique
                /*if (joueur->victoire_militaire() || joueur->victoire_scientifique()) {
                    // Si oui, annoncer le joueur gagnant et sortir de la boucle de la partie
                    std::cout << joueur->getNom() << " a gagné la partie par une victoire "
                              << (joueur->victoire_militaire() ? "militaire" : "scientifique") << "!" << std::endl;
                    return;
                }*/
            }
        }

        // Calculer les points à la fin de l'âge
        int points_j1 = calculer_point(*j1);
        int points_j2 = calculer_point(*j2);

        // Afficher les points de chaque joueur
        std::cout << "Points de " << j1->getNom() << ": " << points_j1 << std::endl;
        std::cout << "Points de " << j2->getNom() << ": " << points_j2 << std::endl;
    }

    // Déterminer le gagnant à la fin de la partie
    int points_j1 = calculer_point(*j1);
    int points_j2 = calculer_point(*j2);
    if (points_j1 > points_j2) {
        std::cout << j1->getNom() << " a gagné la partie!" << std::endl;
    } else if (points_j2 > points_j1) {
        std::cout << j2->getNom() << " a gagné la partie!" << std::endl;
    } else {
        std::cout << "La partie est un match nul!" << std::endl;
    }
}