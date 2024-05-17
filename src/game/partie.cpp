#include "partie.h"

// Constructeur par défaut
Partie::Partie() {
    j1 = new Joueur(1, "Joueur 1");
    j2 = new Joueur(2, "Joueur 2");
    age = 1;
    plateau = new Plateau();
}

// Destructeur
Partie::~Partie() {
    delete j1;
    delete j2;
    delete plateau;
}

Partie& Partie::getInstance() {
    static Partie instance;
    return instance;
}

void Partie::nouvellePartie() {
    // Réinitialiser les joueurs et le plateau
    delete j1;
    delete j2;
    delete plateau;

    j1 = new Joueur(1, "Joueur 1");
    j2 = new Joueur(2, "Joueur 2");
    age = 1;
    plateau = new Plateau();
}

void Partie::distribuerMerveilles() {
    // Logique pour distribuer les merveilles aux joueurs
    // Vous pouvez utiliser un vector pour stocker et mélanger les merveilles, puis les distribuer
}

void Partie::finDePartie() {
    int pointsJ1 = calculerPoints(j1);
    int pointsJ2 = calculerPoints(j2);

    if (pointsJ1 > pointsJ2) { // supérmatie scientifique et militaire
        std::cout << j1->getNom() << " gagne avec " << pointsJ1 << " points !" << std::endl;
    } else if (pointsJ2 > pointsJ1) {
        std::cout << j2->getNom() << " gagne avec " << pointsJ2 << " points !" << std::endl;
    } else {
        std::cout << "Égalité !" << std::endl;
    }
}

int Partie::calculerPoints(Joueur* j) {
    int points = j->getPointsVictoire();
    // Ajoutez la logique pour calculer les points de victoire des bâtiments, des merveilles, etc.
    return points;
}

void Partie::jouerTour(Joueur* j) {
    // Logique pour gérer le tour d'un joueur
    // Incluez la sélection d'une carte et les actions possibles (construire, défausser, etc.)
}

void Partie::remiseAZero() {
    // Réinitialiser la partie à son état initial
    nouvellePartie();
}

void Partie::construireMerveille(Joueur* j, Merveille* m) {
    j->construireMerveille(m);
}

void Partie::construireBatiment(Joueur* j, Carte* c) {
    j->ajouterCarte(c);
    // Logique additionnelle pour gérer les coûts et les effets des cartes
}

void Partie::defausserCarte(Joueur* j, Carte* c) {
    j->defausserCarte(c);
    plateau->defausserCarte(c);
}

