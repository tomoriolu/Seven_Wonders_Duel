#pragma once
#include <iostream>
#include <vector>
#include "joueur.h"
#include "carte.h"
#include "plateau.h"

// Déclaration avance
class Merveille;
class Joueur;
class Carte;
enum class AGE;
class Plateau;
class Plateau_militaire;

class Partie {
private:
	// attributs priv�e
	Joueur* j1;
	Joueur* j2;
    Joueur* actuel; //Joueur dont c'est le tour (baton de parole)
	//  id partie � faire plus tard si syst�me de sauvegarde
    Plateau* plateau; // Composition entre plateau et partie
    bool victoire_militaire;
    bool victoire_scientifique;

public:
    Partie();
    ~Partie();
    Partie(const Partie& p) = delete;
    Partie& operator=(const Partie& p) = delete;
	[[nodiscard]] Plateau* getPlateau() const {return plateau;}
	static Partie& getInstance();
	// toute les m�thodes sont � d�finir
	void nouvelle_partie(Partie* p);
	void fin_de_partie(Partie* p);
	int calculer_point(const Joueur& j) const;
	// Calcule les points de victoire militaire en fin de partie
	int calcul_point_victoire_militaire(const Joueur* j) const;

    void jouer_tour();
    void changement_joueur();

    void boucle_partie();

    Joueur* getActuel() const {return actuel;}
    Joueur* getJ1() const {return j1;}
    Joueur* getJ2() const {return j2;}
    bool getVictoireScientifique() const { return victoire_scientifique; }
    bool getVictoireMilitaire() const { return victoire_militaire; }

    void setVictoireScientifique () {victoire_scientifique = true; } 
    void setVictoireMilitaire () {victoire_militaire = true; } 

    void setActuel(Joueur* joueur) {actuel = joueur;}
};
