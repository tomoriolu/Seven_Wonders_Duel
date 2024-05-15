#include <iostream>
#include "joueur.h"
#include "plateau.h"

class Partie {
private:
	// constucteur et destructeur
	//  Constructeur et destructeur à défini

	// attributs privée
	Joueur* j1, j2;
	//  id partie à faire plus tard si système de sauvegarde
	int age;
    Plateau* plateau; // Composition entre plateau et partie


public:
    Partie();
    ~Partie();
    Partie(const Partie& p) = delete;
    Partie& operator=(const Partie& p) = delete;
	static Partie& getInstance() {
		static Partie instance(Joueur(0, __1::basic_string()));
		return instance;
	}
	// toute les méthodes sont à définir
	void nouvelle_partie(Partie* p);
	void distribuer_merveille(Merveille* m);
	void fin_de_partie(Partie* p);
	int calculer_point(Partie* p);
    void jouer_tour(Joueur* j);
    void remise_a_zero(Partie* p);
    void construire_merveille(Joueur* j, Merveille* m);
    void construire_batiment(Joueur* j, Carte* c);
    void defausser_carte(Joueur* j, Carte* c);

};
