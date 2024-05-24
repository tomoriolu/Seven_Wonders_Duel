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
    // ---- A definir !!! -----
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

void Partie::jouer_tour(Joueur* j,Plateau* p) {
    /*
     plateau->afficherCartes(age); // Afficher les cartes jouables
     //getter des cartes jouabless
        std::cout << "Cartes jouables :" << std::endl;
        for (int i = 0; i < carte_jouable.size(); ++i) { // a modifier
            std::cout << i << ": " << carte_jouable[i] << std::endl;
        }
        std::cout << "Choisissez une carte à jouer (par indice) : " << std::endl;
        int choix; // indice de la carte à surcharger
        std::cin >> choix;

        // Valider que l'indice choisi est valide
        if (choix < 0 || choix >= carte_jouable.size()) {
            std::cout << "Indice invalide. Veuillez réessayer." << std::endl;
            return;
        }

        std::cout << "Que voulez-vous faire avec cette carte ? (1) Défausser, (2) Construire, (3) Construire merveille"
                  << std::endl;
        int choix2;
        std::cin >> choix2;

        if (choix2 == 1) {
            carte_jouable[choix]->defausser_carte(j, choix, age); // a définir
        } else if (choix2 == 2) {
            carte_jouable[choix]->jouer_carte(*j); // Construire à définir
        } else if (choix2 == 3) {
            Merveille::construire_merveille(j, choix); // Construire la merveille
        } else {
            std::cout << "Choix invalide. Veuillez réessayer." << std::endl;
        }

        changement_joueur(j1, j2); // pour rejouer, méthode bool droitDeRejouer dans joueur ?
    }

*/
}
