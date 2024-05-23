#pragma once
#include "carte.h"
#include "partie.h"
#include "enum.h"
#include "jeton.h"
#include "joueur.h"
#include "merveille.h"
#include <vector>
using namespace std;

// Déclaration avance
class Joueur;
class Partie;
class Carte;
class Merveille;

class Plateau_militaire {
private:
    int position; // Position du pion sur la piste militaire, initialement à 0
public:
    Plateau_militaire() : position(0) {}

    // Méthode pour déplacer le pion sur la piste militaire
    void deplacement(int force) {
        position += force; // Ajoute la force militaire à la position actuelle
        // Limite la position pour ne pas dépasser les extrémités de la piste
        if (position > 9) position = 9;
        else if (position < -9) position = -9;
    }

    // Calcule les points de victoire militaire en fin de partie
    int calcul_point_victoire_militaire(Joueur* j1, Joueur* j2);
    // Accesseur pour obtenir la position actuelle du pion
    int getPosition() const {
        return position;
    }
};


class Plateau {
private:
    AGE age;
    std::vector<Carte*> cartesDisponibles;
    int positionConflit{}; // Position du pion Conflit sur la piste militaire
    std::vector<Carte*> defausse;
    int nb_carte_en_jeu{};

    Plateau_militaire* plateau_militaire{};
    std::vector<Jeton_Progres*> jeton_prog_total;
    std::vector<Jeton_Progres*> jeton_prog_en_jeu;
    std::vector<Jeton_Progres*> jeton_prog_defausse;

    //Cartes disposition
    std::vector<Carte*> cartes_age_I;
    std::vector<Carte*> cartes_age_II;
    std::vector<Carte*> cartes_age_III;

    std::vector<Merveille*> liste_merveilles;

    // Méthode pour initialiser les cartes
    void initialiserCartes();

public:
    // ----- Constructeur et destructeur à définir !!! -----
    Plateau();
    ~Plateau() = default;
    Plateau(const Plateau &p);
    Plateau &operator=(const Plateau &p);
    struct disposition { // comment on pourrait l'organiser ? 3 dispositions en fonction de l'AGE ? if (age == 1) disposition[1];
        std::vector<Carte*> cartes;
        int nb_carte;
    };
// Accesseurs
    std::vector<Jeton_Progres*> getJetonsProgresdefausse() const {return jeton_prog_defausse; }
    Plateau_militaire* getPlateauMilitaire() const {return plateau_militaire; }
    
// Methodes
    // ----- Méthode à définir !!! -----
    void retirer_jeton_defausse(Jeton_Progres* j) {}
    bool end_age(AGE age); //Renvoie true quand l'age x est finit (plus de carte dans le vecteur cartes_age_x)

    // Méthode pour afficher les cartes d'un âge
    void afficherCartes(AGE age) const;
    // Accesseurs ----- Methode à definir -----
    // std::vector<Jeton_Progres*> getJetonsProgresdefausse() const {return jeton_prog_defausse; }
    // Plateau_militaire* getPlateauMilitaire() const {return plateau_militaire; } 
private:
    void distribuer_set_4_merveilles(std::vector<Merveille*> set_a_distribuer, Joueur* joueur_1er_choix);
public:
    void distribuer_merveille(Joueur* premier_joueur);
};