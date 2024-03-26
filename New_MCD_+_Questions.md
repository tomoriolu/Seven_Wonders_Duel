# Idée de conception
## Classes

- classe *Ressource* :
		Objectif : avoir un moyen de manipuler les ressources avec des méthodes de somme et de soustraction.
		Doit pouvoir gérer les cartes donnant une ressource parmi plusieurs

- classe *Partie* :
		Objectif : Une id de partie. Pouvoir lancer une partie, instancier les joueurs/le plateau, passer les différents âges, calculer les points et la victoire à la fin de la partie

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
		Objectif : *Voir question*

- classe jeton -> classe abstraite
		Objectif : *Voir question*

- classe *Jeton Progrès* :
		Objectif : Une instance par jeton avec leur nom et une méthode appliquant le bonus
    
- Classe *Merveille* :
	   Objectif : Une instance par merveilles avec leurs bonus propres, leur coût

## Association
### Se mettre d'accord sur les classes avant de faire les associations

- *Plateau* -- *Age*  : Le plateau se réfère à un age en cours pour gérer la disposition des cartes via une **Méthode**
- *Plateau* -- *Joueur* : Attribution d'un jeton progrès à un joueur, l'enlever du plateau progrès
- *Plateau* -- *Joueur* : Le joueur peut obtenir la liste des cartes jouables

## Questionnement du MCD

*Plateau*/*Partie* :
Regroupement de la gestion de l'ensemble des données relevant de l'avancé de la partie uniquement dans *Joueur* et *Partie*? Exemple avancé militaire et jeton progrès? *Plateau Progrès* est il vraiment nécessaire? 

*Joueur* :
La bâton de parole est il vraiment nécessaire? sachant que l'on peut gérer les tours des joueurs en appelant la méthode "Jouer un tour" de l'autre joueur après avoir jouer son propre tour?

*joueur* :
On peut soit faire un attribut par type de carte, ex carte_civil : carte_civil*
ou alors on peut faire une classe deck qui regroupe un ensemble de carte, pour limiter de surcharger la classe joueur? 

*Carte* :
2 possibilités :
1.  Une classe *Carte* Générale qui possède les constructeurs / Destructeur et des attributs généraux comme le nom et une méthode mélange par exemple
2. Une classe *Carte* spécifique aux cartes d'âges(commerces/scientifiques/etc...) et des classes *Merveille* / *Jeton* Indépendantes de la classe *Carte*

*Carte* :
symbole de chainage, un string ou un enum?

*Carte* :
Est-ce qu'on fait des méthodes inverse (enlever_ressource pour les carte civil par eemple) pour pouvoir gérer les cas des pouvoirs de merveilles qui supprime des ressources? 
On peut également check les ressources que la carte offre et les soustraire dans la méthode du pouvoir de la merveille

*Carte civil / Carte matiere premiere* :
Les 2 cartes se ressemblent beaucoup on peut faire qu'elles héritent toute 2 d'une sous classe *carte_ressource* qui hérite de *carte*

*Jeton* :
*Jeton pièce* vraiment nécessaire?
*Jeton militaire* peut facilement s'implémenter dans la méthode/fonction qui actualise le plateau militaire en vérifiant si que les malus ne se déclenche bien qu'une fois
*Jeton progrès* n'a pas besoin d'hériter de *Jeton* mais nécessite ses instances

*Jeton Progrès* : 
Penser à l'implémentation des bonus des jetons.
Des méthodes appelées à chaque tour dans la méthode pour jouer le tour du joueur?

*Carte_scientifique* / *Carte* / *carte_point_victoire*
L'allocation de points de victoire, dans la classe Carte sachant que ça sera pas utilisé dans plusieurs types de cartes, ou alors mettre dans les classes spécialisés mais sera mis en doublon. 
Sachant qu'on pourra donner l'arguments dans la classe Carte que des nouveau batiments hors scientifique et bleu pourraient donner des points de victoires

*Ressource* :
Comment gérer le carte qui donne une ressource parmi plusieurs

*Merveilles* :
Manière de donner les bonus des merveilles : 
1. On fait une méthode par merveille, peut être pratique pour en ajouter facilement dans les extension et n'empêche pas de faire des sous méthodes utilisable dans plusieurs merveilles (je vois pas d'autres solutions) ?

*Age* :
Comment on gère les cartes guildes dans l'age III ?

*Plateau* : 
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
	baton_parole : bool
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
    symbole_chainage_offert : string / enum(...)    
    symbole_chainage_cout : string / enum(...)    
}

class Carte_Scientifique extends Carte
{
	symbole_scientifique : enum(...)
	points_victoire : int
	ajouter_le_symbole()
}

class Carte_Matières_premières extends Carte
{
	ressource : Ressource
	ajouter_les_ressources()
}

class Carte_Guildes extends Carte
{
	bonus_pièce()
	bonus_fin_de_partie()
}

class Carte_Militaire extends Carte
{
	point_militaire : int
	actualiser_le_plateau_militaire()
}

class Carte_Points_Victoire extends Carte
{
	points_victoire : int
}

class Carte_Commerciales extends Carte
{
	discount : Ressource
	donne : Ressource
	une_ressource_parmis() ?
	donne_piece
}

class Carte_Civil extends Carte
{
	ressources : Ressource
	ajouter_les_ressources()
}


class Merveille
{
    cout_construction : Ressource
    donne_piece : int
    donne_piece()
    // on verra ça ensemble
    
}

class Age
{
    temporalite : enum {age I, age II, age III}
    cartes_d_age : Carte*
    disposition_carte : ? (liste de liste de bool?)
    nb_carte_tot : int
    nb_carte_en_jeu : int 
}


class Plateau
{
    age : Age
    plateau_militaire : int(-9:9)
    cartes_en_jeu_et_disposition : struct?
    jetons_progre_en_jeu : Jeton_Progres[5]
    choisir_et_placer_les_carte(age)
    liste_des_cartes_jouables()
    nb_cartes_restantes()
    retirer_une_carte_jouable()
}

class Ressource
{
    bois : int;
    fer : int;
    argile : int;
    eau : int;
    papyrus : int;
    payer_un_cout(Ressource)
}

class Jeton
{
   
}

class Jeton_Militaire extends Jeton
{
malus()
}

class Jeton_Pièce extends Jeton
{

}

class Jeton_Progrès extends Jeton
{
nom : string
bonus()
}

```
