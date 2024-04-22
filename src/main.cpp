#include "carte.h"
#include "ressource.h" // Assurez-vous d'inclure la classe Ressource si elle n'est pas déjà incluse

int main() {
    // Création des ressources nécessaires
    Ressource coutConstruction;
    coutConstruction.setBois(1); // 1 bois
    coutConstruction.setFer(1);  // 1 fer

    // Création de la carte
    Carte* carriereDePierre = new Carte("Carrière de pierre", coutConstruction, 2);

    // Utilisation de l'objet carte
    // (Note : la méthode jouer() est virtuelle pure, donc elle doit être redéfinie dans les sous-classes)
    carriereDePierre->jouer();

    // Suppression de la carte (pour éviter les fuites de mémoire)
    delete carriereDePierre;

    return 0;
}
