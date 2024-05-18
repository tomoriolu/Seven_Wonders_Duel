#include "cartes_data.h"

// Fonction pour initialiser les cartes de l'âge I
std::vector<Carte*> initialiserCartesAgeI() {
    std::vector<Carte*> cartes;

    // Initialisation des cartes
    Carte* c1 = new Carte_militaire("Ecurie", 0, 1, 0, 0, 0, 0, 1, Chainage_Militaire::FER, Chainage_Militaire::AUCUN);
    Carte* c2 = new Carte_civil("Temple", 0, 0, 0, 0, 0, 0, 3, Chainage_Civil::TEMPLE, Chainage_Civil::AUCUN);
    Carte* c3 = new Carte_manufacture("Soufflerie", 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0);
    Carte* c4 = new Carte_matiere_premiere("Scierie", 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c5 = new Carte_matiere_premiere("Carrière", 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0);
    Carte* c6 = new Carte_civil("Autel", 0, 0, 0, 0, 0, 0, 2, Chainage_Civil::LUNE, Chainage_Civil::AUCUN);
    // ... Ajouter les autres cartes ...

    // Définir les relations de parenté (disposition des cartes)
    c3->ajouterFils(c2);
    c4->ajouterFils(c1);
    c5->ajouterFils(c1);
    c5->ajouterFils(c3);
    c6->ajouterFils(c2);

    c3->setCachée(true);
    c4->setCachée(true);
    c6->setCachée(true);
    // ... Définir les relations pour les autres cartes ...

    // Ajouter les cartes au vecteur
    cartes.push_back(c1);
    cartes.push_back(c2);
    cartes.push_back(c3);
    cartes.push_back(c4);
    cartes.push_back(c5);
    cartes.push_back(c6);


    return cartes;
}

// Fonction pour initialiser les cartes de l'âge II
std::vector<Carte*> initialiserCartesAgeII() {
    std::vector<Carte*> cartes;

    cartes.push_back(new Carte_militaire("Forteresse", 1, 0, 1, 0, 0, 0, 2, Chainage_Militaire::FER, Chainage_Militaire::AUCUN));
    cartes.push_back(new Carte_civil("Aqueduc", 2, 0, 1, 0, 0, 0, 5, Chainage_Civil::LUNE, Chainage_Civil::AUCUN));
    cartes.push_back(new Carte_manufacture("Briqueterie", 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1));
    cartes.push_back(new Carte_matiere_premiere("Carrière", 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0));

    // Ajouter d'autres cartes pour l'âge II...

    return cartes;
}

// Fonction pour initialiser les cartes de l'âge III
std::vector<Carte*> initialiserCartesAgeIII() {
    std::vector<Carte*> cartes;

    cartes.push_back(new Carte_militaire("Forteresse", 2, 1, 1, 0, 0, 0, 3, Chainage_Militaire::FER, Chainage_Militaire::AUCUN));
    cartes.push_back(new Carte_civil("Palais", 3, 1, 1, 0, 0, 0, 7, Chainage_Civil::LUNE, Chainage_Civil::AUCUN));
    cartes.push_back(new Carte_manufacture("Atelier", 2, 0, 1, 0, 1, 0, 0, 0, 0, 0, 1));
    cartes.push_back(new Carte_matiere_premiere("Mine", 1, 1, 0, 1, 0, 0, 0, 0, 1, 1, 0));

    // Ajouter d'autres cartes pour l'âge III...

    return cartes;
}
