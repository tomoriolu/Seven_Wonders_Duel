#pragma once
#include "game/carte.h" //Changer le include

int main() {
    Ressource ressource(5, 3, 2, 1, 0);
    Carte_militaire maCarte("Ecurie", 0, 1, 0, 0, 0, 0, 1, Chainage_Militaire::FER, Chainage_Militaire::AUCUN);
    Carte_civil carte_civil("Temple", 0, 0, 0, 0, 0, 0, 3, Chainage_Civil::TEMPLE, Chainage_Civil::AUCUN);
    Carte_manufacture carte_man("Soufflerie", 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0);
    Carte_manufacture carte_mat_pre("Scierie", 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);

    std::cout << "Nom de la carte: " << maCarte.getNom() << std::endl;
    std::cout << "Coût en pièces: " << maCarte.getCoutPiece() << std::endl;
    std::cout << "Ressources nécessaires pour la construction:" << std::endl;
    std::cout << "  Bois: " << maCarte.getCoutConstruction()->getBois() << std::endl;
    std::cout << "  Fer: " << maCarte.getCoutConstruction()->getFer() << std::endl;
    std::cout << "  Argile: " << maCarte.getCoutConstruction()->getArgile() << std::endl;
    std::cout << "  Verre: " << maCarte.getCoutConstruction()->getVerre() << std::endl;
    std::cout << "  Papyrus: " << maCarte.getCoutConstruction()->getPapyrus() << std::endl;
    std::cout << "Chainage offert: " << maCarte.getChainageMilOffert() << std::endl;
    std::cout << "Chainage offert: " << maCarte.getChainageMilCout() << std::endl;
    std::cout << "Verre offert par carte_man : " << carte_man.getRessource_offerte()->getVerre() << std::endl;
    std::cout << "Bois offert par la Scierie: " << carte_mat_pre.getRessource_offerte()->getBois() << std::endl;
    return 0;
}
