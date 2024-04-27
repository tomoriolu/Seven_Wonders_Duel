#pragma once
#include "joueur.h"
class Ressource {
	// constructeur et destructeur
public:
	Ressource(int b = 0, int f = 0, int a = 0, int v = 0, int p = 0) : bois(b), fer(f), argile(a), verre(v), papyrus(p) {}
	~Ressource() = default;
	Ressource(const Ressource& r) = default;
	Ressource& operator=(const Ressource& r) = default;

	// attributs priv�s 
private:
	int bois, fer, argile, verre, papyrus;

	// accesseur
public:
	//  getteur
	inline int getBois() const { return bois; }
	inline int getFer() const { return fer; }
	inline int getArgile() const { return argile; }
	inline int getVerre() const { return verre; }
	inline int getPapyrus() const { return papyrus; }

	//  setter
	inline void setBois(int b) { bois = b; }
	inline void setFer(int f) { fer = f; }
	inline void setArgile(int a) { argile = a; }
	inline void setVerre(int v) { verre = v; }
	inline void setPapyrus(int p) { papyrus = p; }

	// M�thodes utilitaires
	void ajouterRessources(const Ressource& gain);
	void retirerRessources(const Ressource& perte);

	// A faire une fois la classe Joueur au point
	int calculerCoutTotal(const Ressource& cout_a_payer, const Joueur& adversaire) const;





};