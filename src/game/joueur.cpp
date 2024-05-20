#include "joueur.h"
//-----------------------------------------

Joueur::Joueur(int id, string n) : id_joueur(id), nom(n), pointsVictoire(0), ressource(new Ressource()), piece(0), adversaire(nullptr) {
    // Initialisation des ressources
    ressource->setBois(0);
    ressource->setFer(0);
    ressource->setArgile(0);
    ressource->setVerre(0);
    ressource->setPapyrus(0);
    /*ressource->setPointsVictoire(0);
    ressource->setPointsMilitaire(0);
    ressource->setPointsCommerce(0);
    ressource->setPointsScience;*/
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
    int pt_victoire_actuel = j->getPointsVictoire();
    j->setPointsVictoire(pt_victoire_actuel + points);
    cout << nom << " a maintenant " << pointsVictoire << " points de victoire." << endl;
    return j->getPointsVictoire();
}

void Joueur::ajouterCarte(Carte* carte) {
    if (carte->getCoutConstruction() != nullptr) {
        ressource->retirerRessources(*carte->getCoutConstruction());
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

void Joueur::ajouter_ressources_partielles(Ressource* ressource){
    ressources_partielles.push_back(ressource);
}

void Joueur::retirer_carte(Carte* c) {
    // ----- A définir !!! -----
}

//-----------------------------------------
