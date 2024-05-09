#pragma once

#include "ressources.h"
#include "carte.h"
#include "enum.h"
#include "merveille.h"
#include "jeton.h"
using namespace std;

//Pour eviter les dépendances circulaires (je sais pas comment faire autrement) Eliot.
class Ressource;
class Merveille;
class Carte;

class Joueur {
private:
    int id_joueur;
    string nom;
    int pointsVictoire;
    Ressource* ressource;
    Jeton_Progres jeton_progres_aquis;
    Merveille* merveilles;
    Merveille* merveilles_construite;
    int piece;
    //est ce qu'on met tout les type de cartes ou une liste avec toutes les cartes peu importe leur type ? (Eliot : Je serais d'avis de faire un tab de pointeur sur les cartes peut importe leur type, ça rejoint plus le principe de l'héritage)
    Carte* cartes[30];
    Joueur* adversaire;
    Symbol_Scientifique symbol_scientifique;

public: 
    //definir les constructeur et destructeur
    Joueur();
    ~Joueur();

//acesseurs



};