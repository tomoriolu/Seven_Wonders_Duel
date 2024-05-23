#include "joueur.h"
class Exception;
//-----------------------------------------

Joueur::Joueur(int id, string n) : id_joueur(id), nom(n), pointsVictoire(0), ressource(new Ressource()), piece(0), adversaire(nullptr) {
    // Initialisation des ressources
    ressource->setBois(0);
    ressource->setFer(0);
    ressource->setArgile(0);
    ressource->setVerre(0);
    ressource->setPapyrus(0);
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

void Joueur::ajouter_points_victoires(int points){
    pointsVictoire+= points;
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

// -----A revoir -----
void Joueur::construireMerveille(Merveille* merveille) {
    if (merveille->getCout()<ressource) {
        ressource->retirerRessources(*merveille->getCout());
        merveilles_construites.push_back(merveille);
    }
    else {
        cout << "Le joueur ne peut pas construire la merveille." << endl;
    }
}

void Joueur::ajouterSymbolScientifique(Symbol_Scientifique symbol) {
    symbol_scientifique.push_back(symbol);
}

void Joueur::ajouter_jeton_progres(Jeton_Progres* jeton) {
   jetons_progres_acquis.push_back(jeton);
}

void Joueur::retirer_carte(Carte* c) {
    auto it = std::find(cartes.begin(), cartes.end(), c);
    if (it != getCartes().end())
    {
        cartes.erase(it);
    }
    else
    {
        throw Exception("carte pas dans la main du joueur");
    }
        
}

void Joueur::ajouterChainage(Chainage c) {
    chainage.push_back(c);
}

bool Joueur::possede_symbole_scientifique(Symbol_Scientifique symbole) const {
    for (const Symbol_Scientifique& sym : symbol_scientifique) {
        if (sym == symbole) {
            return true;
        }
    }
    return false;
}


int Joueur::nbCarteType(Type_Carte type) {
    int count = 0;
    for (Carte* carte : cartes) {
        switch (type) {
        case Type_Carte::MILITAIRE:
            if (dynamic_cast<Carte_militaire*>(carte) != nullptr) {
                count++;
            }
            break;
        case Type_Carte::SCIENTIFIQUE:
            if (dynamic_cast<Carte_scientifique*>(carte) != nullptr) {
                count++;
            }
            break;
        case Type_Carte::CIVIL:
            if (dynamic_cast<Carte_civil*>(carte) != nullptr) {
                count++;
            }
            break;
        case Type_Carte::COMMERCIAL:
            if (dynamic_cast<Carte_commerciales*>(carte) != nullptr) {
                count++;
            }
            break;
        case Type_Carte::RESSOURCES_MAN:
            if (dynamic_cast<Carte_manufacture*>(carte) != nullptr) {
                count++;
            }
            break;
        case Type_Carte::RESSOURCES_PRE:
            if (dynamic_cast<Carte_matiere_premiere*>(carte) != nullptr) {
                count++;
            }
            break;
        case Type_Carte::RESSOURCES:
            if (dynamic_cast<Carte_matiere_premiere*>(carte) != nullptr||dynamic_cast<Carte_manufacture*>(carte) != nullptr) {
                count++;
            }
            break;

        case Type_Carte::GUILDE:
            if (dynamic_cast<Carte_guilde*>(carte) != nullptr) {
                count++;
            }
            break;
        
        }
    }
    return count;
}


