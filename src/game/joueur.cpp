#include "joueur.h"
//-----------------------------------------

Joueur::Joueur(int id, string n) : id_joueur(id), nom(n), pointsVictoire(0), ressource(new Ressource()), piece(0), adversaire(nullptr) {
    // Ressources de base a 0
}

Joueur::~Joueur() {
    delete ressource; // Libérez la mémoire allouée à ressource
    for (auto& carte : cartes) {
        delete carte; // Assurez-vous de libérer toutes les cartes
    }
    for (auto& merveille : merveilles_construites) {
        delete merveille; // Assurez-vous de libérer toutes les merveilles construites
    }
    // rajouter pour les pièces aussi
}

int Joueur::ajouter_points_victoires(Joueur* j, int points){
    j->pointsVictoire += points;
    cout << nom << " a maintenant " << pointsVictoire << " points de victoire." << endl;
}

void Joueur::ajouterCarte(Carte* carte) {
    if (carte->getCoutConstruction() != nullptr) { // vérif assez de ressources ou assez de pièces
        ressource->calculer_cout(*carte->getCoutConstruction());
        cartes.push_back(carte);
    }
    else {
        cout << "Le joueur ne peut pas acheter la carte." << endl;
    }

}

void Joueur::construireMerveille(Merveille* merveille) {
    if (merveille->getCout()<ressource) {
        ressource->retirerRessources(*merveille->getCout());
        merveilles_construites.push_back(merveille);
    }
    else {
        cout << "Le joueur ne peut pas construire la merveille." << endl;
    }
}

void Joueur::ajouter_jeton_progres(Jeton_Progres* jeton) {
   jetons_progres_acquis.push_back(jeton);
}

//-----------------------------------------
