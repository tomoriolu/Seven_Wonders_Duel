#include "carte.h"
#include "enum.h"
#include "jeton.h"
#include "joueur.h"
#include <vector>
using namespace std;

class Plateau_militaire {
private:
    int position;
    // Position du pion sur la piste militaire, initialement à 0
public:
    Plateau_militaire() : position(0) {}

    // Méthode pour déplacer le pion sur la piste militaire
    void deplacement(int force, Joueur* j1, Joueur* j2) {
        position += force; // Ajoute la force militaire à la position actuelle
        // Limite la position pour ne pas dépasser les extrémités de la piste
        if (position > 9) position = 9;
        else if (position < -9) position = -9;
        if (position >= 1) {
            j1->ajouter_points_victoires(j1,2);
        } else if (position >= 3) {
            j1->ajouter_points_victoires(j1,5);
        } else if (position >= 6) {
            j1->ajouter_points_victoires(j1,10);
        }else{
            if (position <= -1) {
                j2->ajouter_points_victoires(j2,2);
            } else if (position <= -3) {
                j2->ajouter_points_victoires(j2,5);
            } else if (position <= -6) {
                j2->ajouter_points_victoires(j2,10);
                // Retourne 0 si aucun joueur n'a atteint une victoire militaire
            }
        }
    }
    // Accesseur pour obtenir la position actuelle du pion
    int getPosition() const {return position;}
};


class Plateau {
private:
    Partie* partie;
    AGE age;
    std::vector<Carte*> cartesDisponibles;
    int positionConflit; // Position du pion Conflit sur la piste militaire
    std::vector<Jeton_Progres> jetonsProgres;
    std::vector<Carte*> defausse;
    int nb_carte_en_jeu;

    Plateau_militaire plateau_militaire;
    Jeton_Progres* jeton_prog_total[10];
    Jeton_Progres* jeton_prog_en_jeu[5];
    Jeton_Progres* jeton_prog_defausse[5];

public:
    Plateau();
    ~Plateau() = default;
    Plateau(const Plateau &p);
    Plateau &operator=(const Plateau &p);
    struct disposition { // comment on pourrait l'organiser ? 3 dispositions en fonction de l'AGE ? if (age == 1) disposition[1];
        std::vector<Carte*> cartes;
        int nb_carte;
    };
    void defausserCarte(Carte* c);


};