#pragma once
#include <iostream>
#include "joueur.h"
#include "plateau.h"

class Partie {
private:
	// constucteur et destructeur
	//  Constructeur et destructeur à définir 
	Partie();
	~Partie();
	Partie(const Partie& p) = delete;
	Partie& operator=(const Partie& p) = delete;

	// attributs privée
	Joueur* j1, j2;
	//  id partie à faire plus tard si système de sauvegarde
	int age;
    Plateau* plateau; // Composition entre plateau et partie


public:
	static Partie& getInstance() {
		static Partie instance;
		return instance;
	}
	// toute les méthodes sont à définir
	void nouvelle_partie(Partie* p);
	void distribuer_merveille(Merveille* m);
	void fin_de_partie(Partie* p);
	int calculer_point(Partie* p);
};
