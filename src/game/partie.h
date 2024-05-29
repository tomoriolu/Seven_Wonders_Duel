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
    Plateau_militaire* plateau_militaire;

public:
    Partie();
    ~Partie();
    Partie(const Partie& p) = delete;
    Partie& operator=(const Partie& p) = delete;
	[[nodiscard]] Plateau* getPlateau() const {return plateau;}
	static Partie& getInstance();
	// toute les m�thodes sont � d�finir
	void nouvelle_partie(Partie* p);
	void distribuer_merveille(Merveille* m);
	void fin_de_partie(Partie* p);
	int calculer_point(const Joueur& j) const;
	// Calcule les points de victoire militaire en fin de partie
	int calcul_point_victoire_militaire(const Joueur* j) const;

    void jouer_tour(Joueur* j);
    void changement_joueur(Joueur*j1,Joueur*j2);
	void premier_tour_Age();
    void boucle_partie();
};
