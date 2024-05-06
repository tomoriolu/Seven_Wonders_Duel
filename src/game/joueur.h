#pragma once
#include "ressource.h"
#include "carte.h"
#include "enum.h"
#include "merveille.h"
#include "jeton.h"
using namespace std;

class Joueur {
private:
    int id_joueur;
    string nom;
    int pointsVictoire;
    Ressource ressource;
    Jeton_Progres jeton_progres_aquis;
    Merveille* merveilles;
    Merveille* merveilles_construite;
    int piece;
    //est ce qu'on met tout les type de cartes ou une liste avec toutes les cartes peu importe leur type ?
    Carte_Matiere_Premiere* carte_matiere_premiere;
    Carte_Manufacture* carte_manufacture;
    Carte_Scientifique* carte_scientifique;
    Carte_Civil* carte_civil;
    Carte_Militaire* carte_militaire;
    Carte_Commerciale* carte_cormmerciale;
    Carte_Guilde* carte_guilde;
    Joueur adversaire;
    Symbol_Scientifique symbol_scientifique;

public: 
    //definir les constructeur et destructeur
    Joueur();
    ~Joueur();

//acesseurs



};