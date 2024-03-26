
# Idée de conception
## Classes

- classe *Ressource* :
		Objectif : avoir un moyen de manipuler les ressources avec des méthodes de somme et de soustraction.
		Doit pouvoir gérer les cartes donnant une ressource parmi plusieurs

- classe *Partie* :
		Objectif : Une id de partie. Pouvoir lancer une partie, distribuer les merveilles aux joueurs, instancier les joueurs/le plateau, passer les différents âges, calculer les points et la victoire à la fin de la partie

- classe *Age* 
		Objectif : 3 instances de cette classe qui contiendra toute les cartes de l'age, la disposition (en prenant en compte face visible/caché), le nombre de carte de l'age et le nombre nécessaire à disposer 

- Classe *Plateau* 
		Objectif : Est un Agrégat d'un Age et est un Composant d'une Partie. Il s'occupe de la gestion des cartes en jeux et donc doit pouvoir instancier le plateau d'un nouvel Age et retirer une carte qui vient d'être joué.
		Possède une méthode permettant d'indiquer les cartes jouables.
		Egalement, il garde en mémoire le statut militaire de la partie, et les jetons progrès en jeu
		
 - classe *Joueur* 
	    Objectif : 2 instances représentant les joueurs ainsi que toutes leurs possessions, pièces, cartes, jeton progrès, merveille (construite et non construite).
	    Le droit de jouer se contrôle par un jeton de parole.
	    Une méthode leur permettant de lancer leur tour, méthode qui donne le choix de sélectionner l'une des cartes
	    Pendant son tour le joueur peut faire 3 actions après avoir sélectionné une carte, mettant fin à son tour et donnant le bâton de parole à l'autre joueur {Construire la carte, Défausser la carte, Construire une merveille}
	     
- Classe *carte* -> classe abstraite
		Objectif : Faire une classe mère abstraite pour les différents types de cartes d'âges. Lui donner des attributs communs comme leur nom, coût de construction

- Classe *carte d'age*:
		Ensemble des sous classe de carte (scientifique/militaire/etc...) 

- classe *Jeton Progrès* :
		Objectif : Une instance par jeton avec leur nom et une méthode appliquant le bonus
    
- Classe *Merveille* :
	   Objectif : Une instance par merveilles avec leurs bonus propres, leur coût, dont des méthodes privées utilisable dans plusieurs méthodes de merveille comme "rejouer_tour()"

- Classe *Plateau militaire* :
		Objectif : avoir en mémoire l'avancé militaire de la partie et contient l'information des malus qui ont déjà été attribué ou pas.
		Peut être aussi une méthode qui donne le nombre de points de victoire en fonction de la position du pion pour faciliter la méthode de calcul de points.
		Une méthode qui actualise l'avancé militaire en fonction d'un int

## Association
### Se mettre d'accord sur les classes avant de faire les associations

- *Plateau* -- *Age*  : Le plateau se réfère à un age en cours pour gérer la disposition des cartes via une **Méthode**
- *Plateau* -- *Joueur* : Attribution d'un jeton progrès à un joueur, l'enlever du plateau progrès
- *Plateau* -- *Joueur* : Le joueur peut obtenir la liste des cartes jouables

## Questionnement du MCD

### Non résolu

*joueur* :
Un id pour différencier le joueur 1 du joueur 2?
Pourrait être utilise pour différencier le joueur pour le plateau militaire par exemple ou même annoncer le vainqueur.

*joueur* :
On peut soit faire un attribut par type de carte, ex carte_civil : carte_civil*
ou alors on peut faire une classe deck qui regroupe un ensemble de carte, pour limiter de surcharger la classe joueur?

*Ressource* :
Comment gérer le carte qui donne une ressource parmi plusieurs

*Age* : 
Comment on gère les cartes guildes dans l'age III ?
proposition:
1. faire une sous classe age pour gérer l'age III avec un list de guilde intégrer
2. s'en foutre et tout ajouter dans la liste et gérer ce cas dans la méthode pour instancier l'age
### Résolu

*Plateau*/*Partie* : // RESOLU
Regroupement de la gestion de l'ensemble des données relevant de l'avancé de la partie uniquement dans *Joueur* et *Partie*? Exemple avancé militaire et jeton progrès? *Plateau Progrès* est il vraiment nécessaire? 

*Joueur* : // RESOLU
La bâton de parole est il vraiment nécessaire? sachant que l'on peut gérer les tours des joueurs en appelant la méthode "Jouer un tour" de l'autre joueur après avoir jouer son propre tour?

*Carte* : // RESOLU
2 possibilités :
1.  Une classe *Carte* Générale qui possède les constructeurs / Destructeur et des attributs généraux comme le nom et une méthode mélange par exemple
2. Une classe *Carte* spécifique aux cartes d'âges(commerces/scientifiques/etc...) et des classes *Merveille* / *Jeton* Indépendantes de la classe *Carte*

*Carte* : // RESOLU
Enum dans les sous classe de carte.

*Carte civil / Carte matiere premiere* : // RESOLU
Les 2 cartes se ressemblent beaucoup on peut faire qu'elles héritent toute 2 d'une sous classe *carte_ressource* qui hérite de *carte*

*Jeton* : // RESOLU
*Jeton pièce* vraiment nécessaire? // RESOLU
*Jeton militaire* // RESOLU
peut facilement s'implémenter dans la méthode/fonction qui actualise le plateau militaire en vérifiant si que les malus ne se déclenche bien qu'une fois
*Jeton progrès* n'a pas besoin d'hériter de *Jeton* mais nécessite ses instances

*Jeton Progrès* :   // RESOLU
Penser à l'implémentation des bonus des jetons.
Des méthodes appelées à chaque tour dans la méthode pour jouer le tour du joueur?

*Carte_scientifique* / *Carte* / *carte_point_victoire* // RESOLU
L'allocation de points de victoire, dans la classe Carte sachant que ça sera pas utilisé dans plusieurs types de cartes, ou alors mettre dans les classes spécialisés mais sera mis en doublon. 
Sachant qu'on pourra donner l'arguments dans la classe Carte que des nouveau batiments hors scientifique et bleu pourraient donner des points de victoires

*Merveilles* : // RESOLUE
Manière de donner les bonus des merveilles : 
1. On fait une méthode par merveille, peut être pratique pour en ajouter facilement dans les extension et n'empêche pas de faire des sous méthodes utilisable dans plusieurs merveilles (je vois pas d'autres solutions) ?

*Plateau* : // PLUS OU MOINS RESOLU 
Penser une structure de donnée pour gérer la disposition des cartes sur le plateau
# MCD

```plantuml
class Partie
{
    private :
        id_partie : int;
        age : int;
        nouvelle_partie()
	        distribuer_merveille()
        fin_de_partie()
	    calcule_de_point()
}

class Joueur
{
	id_joueur : int;
	nom : string;
	pointsVictoire : int;
	ressource : Ressource;
	jeton_progres_aquis : Jeton_Progres*
	merveilles : Merveille*
	merveilles_construite : Merveille*
	piece : int
	carte_matière_première : Carte_Matière_Première*
	carte_civil : Carte_civil*
	carte_etc...
	symbole_scientifique : enum(...)
	jouer_tour()
		construire_merveille()
		construire_bâtiment()
		defausser_carte()
		fin_de_tour()        
}

class Carte
{
    nom : string;
    cout_constrution_ressource : ressource
    cout_construiction_pièce : int
}

class Carte_Ressource extends Carte
{
	ressource : Ressource
	ajouter_les_ressources()
}

class Carte_Scientifique extends Carte
{
	symbole_scientifique : enum(...)
	points_victoire : int
	ajouter_le_symbole()
	symbole_chainage_offert : enum(...)    
    symbole_chainage_cout : enum(...)    
}

class Carte_Matières_premières extends Carte_Ressource
{
	symbole_chainage_offert : enum(...)    
    symbole_chainage_cout : enum(...)
}

class Carte_Guildes extends Carte
{
	bonus_pièce()
	bonus_fin_de_partie()
		bonus_couleur_carte(type_carte)
}

class Carte_Militaire extends Carte
{
	point_militaire : int
	actualiser_le_plateau_militaire()
	symbole_chainage_offert : enum(...)    
    symbole_chainage_cout : enum(...)
}

class Carte_Points_Victoire extends Carte
{
	points_victoire : int
	symbole_chainage_offert : enum(...)    
    symbole_chainage_cout : enum(...)
}

class Carte_Commerciales extends Carte
{
	discount : Ressource
	donne : Ressource
	une_ressource_parmis() ?
	donne_piece()
	symbole_chainage_offert : enum(...)    
    symbole_chainage_cout : enum(...)
}

class Carte_Civil extends Carte_Ressource
{
	symbole_chainage_offert : enum(...)    
    symbole_chainage_cout : enum(...)
}


class Merveille
{
    cout_construction : Ressource
    donne_piece : int
    donne_piece()
    rejouer_tour()
    Bonus_merveille_1()
    Bonus_merveille_2()
    Bonus_merveille_etc_...()  
}

class Age
{
    temporalite : enum {age I, age II, age III}
    cartes_d_age : Carte*
    disposition_carte : (struct)
    nb_carte_tot : int
    nb_carte_en_jeu : int 
}


class Plateau
{
    age : Age
    plateau_militaire : Plateau_Militaire
    cartes_en_jeu_et_disposition : struct?
    jetons_progre_en_jeu : Jeton_Progres[5]
    choisir_et_placer_les_carte(age)
    liste_des_cartes_jouables()
    nb_cartes_restantes()
    retirer_une_carte_jouable()
}

class Plateau_Militaire
{
	avance : int(-9 : 9)
	malus_attribué : tab bool?
	actualise_avance(int)
	clacul_point_victoire_militaire()
}

class Ressource
{
    bois : int;
    fer : int;
    argile : int;
    eau : int;
    papyrus : int;
    payer_un_cout(Ressource)
    calculer_cout(Carte)
}

class Jeton_Progrès 
{
	nom : string
	bonus() // une méthode par jeton
}

```


# CR REU
## Idée d'implémentation

*Partie* : id_partie ,pouvoir mettre en pause et sauvegarder un état.

*Plateau militaire*
Créer une sous classe avec les booléens des malus et l'avancé militaire

*Merveille* :
Faire une méthode par carte merveille pour déclencher son bonus (sous méthode à utiliser dans plusieurs merveilles à prévoir)  

*défausse*
faire une défausse dans classe plateau

*Une classe carte_ressource*
avec un attribut pour différencier civil et matière première

*carte guilde et commerce* :
faire des méthodes spécifiques pour gérer les bonus situationnels de ces cartes (Ex : les pièces pour chaque cartes Civil posséder )
Pour guilde, on peut faire une méthode communes à 5 des 7 cartes avec comme attribut le type de carte

## Discussion/accord

*Ressource* :
On valide la conception de la classe

*Joueur*
 Tableau de bool de symboles scientifique et si déjà possédé peut prendre un jeton progres 

*Jeton*
Pas de jeton piece ni de classe abstraite, pas jeton militaire
Juste une classe jeton progres! 

*Classe carte*
La classe carte se limitera aux cartes d'ages et ne sera pas liés aux merveilles

*Point victoire* :
Un attribut par classe concerné, et non un attribut dans la classe Carte 

*Disposition*
Struct, probablement un arbre dont les cartes jouables sont les feuilles


