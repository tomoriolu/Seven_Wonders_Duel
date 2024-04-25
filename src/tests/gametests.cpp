
#include "/Users/eliot24/Desktop/lo21-td2-groupe1/src/game/carte.h" //Changer le include
#include <iostream>

int main() {
    Ressource ressource(5, 3, 2, 1, 0);
    Carte maCarte("Carte de Test", &ressource, 10);

    std::cout << "Nom de la carte: " << maCarte.getNom() << std::endl;
    std::cout << "Coût en pièces: " << maCarte.getCoutPiece() << std::endl;
    std::cout << "Ressources nécessaires pour la construction:" << std::endl;
    std::cout << "  Bois: " << maCarte.getCoutConstruction()->getBois() << std::endl;
    std::cout << "  Fer: " << maCarte.getCoutConstruction()->getFer() << std::endl;
    std::cout << "  Argile: " << maCarte.getCoutConstruction()->getArgile() << std::endl;
    std::cout << "  Verre: " << maCarte.getCoutConstruction()->getVerre() << std::endl;
    std::cout << "  Papyrus: " << maCarte.getCoutConstruction()->getPapyrus() << std::endl;

    return 0;
}
