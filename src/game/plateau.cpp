#include "plateau.h"
#include "joueur.h"
#include "partie.h"
#include "cartes_data.h" // Inclure le fichier des données de cartes



void Plateau_militaire::test_victoire_militaire(const Plateau_militaire& p)const {
    if (position >= -9)
    {
        Partie::getInstance().fin_de_partie(&Partie::getInstance());// fonction victoire pour associer la victoire au joueur ?
    }
    if (position >= 9)
    {
        Partie::getInstance().fin_de_partie(&Partie::getInstance());// fonction victoire pour associer la victoire au joueur ?
    }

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



Plateau::Plateau() {
    initialiserCartes();
    age = AGE::AGE1;
}
