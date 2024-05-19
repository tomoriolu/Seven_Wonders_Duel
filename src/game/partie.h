#pragma once
#include <iostream>
#include "joueur.h"
#include "plateau.h"

// Déclaration avance
class Merveille;
class Joueur;
class Plateau;

class Partie {
private:
	// constucteur et destructeur
	//  Constructeur et destructeur � d�finir 
	Partie();
	~Partie();
	Partie(const Partie& p) = delete;
	Partie& operator=(const Partie& p) = delete;

	// attributs priv�e
	Joueur* j1;
	Joueur* j2;
    Joueur* actuel; //Joueur dont c'est le tour (baton de parole)
	//  id partie � faire plus tard si syst�me de sauvegarde
	AGE age;
    Plateau* plateau; // Composition entre plateau et partie


public:
	Plateau* getPlateau() const {return plateau;}
	static Partie& getInstance();
	// toute les m�thodes sont � d�finir
	void nouvelle_partie(Partie* p);
	void distribuer_merveille(Merveille* m);
	void fin_de_partie(Partie* p);
	int calculer_point(Partie* p);

    void jouer_tour(Joueur* j);
};
