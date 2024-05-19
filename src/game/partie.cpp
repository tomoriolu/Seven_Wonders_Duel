#include "Partie.h"

Partie::Partie() {
    // implémentation du constructeur
}

Partie::~Partie() {
    // implémentation du destructeur
}

Partie& Partie::getInstance() {
    static Partie instance;
    return instance;
}

void Partie::nouvelle_partie(Partie* p){
    // ---- A definir !!! -----
}
void Partie::distribuer_merveille(Merveille* m){
    // ---- A definir !!! -----
}
void Partie::fin_de_partie(Partie* p){
    // ---- A definir !!! -----
}
int Partie::calculer_point(Partie* p){
    // ---- A definir !!! -----
    return 0;
}


//défausser(Joueur* j, int id_carte, AGE age) permet de selectionner la carte quand on joue avec la console, on peut tester si on peut joueur la carte avec plateau::carte_age_1->estJouable()

void jouer_tour(Joueur* j, AGE age){
/* Algo :
 * Afficher les cartes jouable
 * Proposer les 3 méthodes possible : (1) defausser, (2) construire la carte, (3) construire merveille
 * Attendre input 1 ou 2 ou 3
 * Si 1 :
 * Attendre input de la carte à défausser
 * defausser(Joueur* j, int id_carte, AGE age)
 *
 * Si 2 :
 * Attendre input de la carte à construire
 * construire(Joueur*j, int id_carte, AGE age)
 *
 * Si 3 :
 * Attendre input de la merveille à construire (1,2,3 ou 4)
 *
 *changement_joueur() //permet de vérifier si on doit changer de tour (double tour peut être actif)
 */
}

void nouvelle_partie(){
    /*Algo :
     * random pour attribuer le joueur actuel (baton de parole)
     * distribution_merveille()
     * for i=1 in range(3) :  //3 ages
         * while(plateau.end_age(AGE age) != True) :
         *  jouer_tour(Joueur* actuel, AGE age)
     *Calcul_point()
     *actuel = gagnant
     *Afficher actuel et ses stats
}