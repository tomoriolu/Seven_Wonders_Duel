#include "cartes_data.h"

// Create resources for the cards
Ressource ressource(5, 3, 2, 1, 0);
/*

//toutes les cartes
//AGE 1 :
Carte_militaire caserne("Caserne", 0, 0, 0, 1, 0, 0, 1, Chainage_Militaire::EPEE, Chainage_Militaire::AUCUN);
Carte_militaire tourDeGarde("Tour de garde", 0, 0, 0, 0, 0, 0, 1, Chainage_Militaire::AUCUN, Chainage_Militaire::AUCUN);
Carte_militaire palissade("Palissade", 2, 0, 0, 0, 0, 0, 1, Chainage_Militaire::TOUR, Chainage_Militaire::AUCUN);
Carte_militaire ecurie("Écurie", 0, 1, 0, 0, 0, 0, 1, Chainage_Militaire::FER, Chainage_Militaire::AUCUN);
Carte_civil theatre("Théâtre",0,0,0,0,0,0,3,Chainage_Civil::MASQUE,Chainage_Civil::AUCUN);
Carte_civil autel("Autel",0,0,0,0,0,0,3,Chainage_Civil::LUNE,Chainage_Civil::AUCUN);
Carte_civil bains("Bains",0,0,1,0,0,0,3,Chainage_Civil::GOUTTE,Chainage_Civil::AUCUN);
Carte_matiere_premiere bassin_argileux("Bassin argileux",0,0,0,0,0,0,0,0,1,0,0);
Carte_matiere_premiere exploitation("Exploitation",1,0,0,0,0,0,1,0,0,0,0);
Carte_matiere_premiere chantier("Chantier",0,0,0,0,0,0,1,0,0,0,0);
Carte_matiere_premiere cavite("Cavité",1,0,0,0,0,0,0,0,1,0,0);
Carte_matiere_premiere gisement("Gisement",0,0,0,0,0,0,0,0,1,0,0);
Carte_matiere_premiere mine("Mine",1,0,0,0,0,0,0,1,0,0,0);
Carte_manufacture presse("Presse",1,0,0,0,0,0,0,0,0,0,1);
Carte_manufacture verrerie("Verrerie",1,0,0,0,0,0,0,0,0,1,0);
Carte_scientifique scriptorium ("Scriptorium",2,0,0,0,0,0,Symbol_Scientifique::PLUME,0,Chainage_Scientifique::LIVRE,Chainage_Scientifique::AUCUN);
Carte_scientifique officine ("Officine",2,0,0,0,0,0,Symbol_Scientifique::BOL,0,Chainage_Scientifique::ENGRENAGE,Chainage_Scientifique::AUCUN);
Carte_scientifique atelier ("Atelier",0,0,0,0,0,1,Symbol_Scientifique::COMPAS,1,Chainage_Scientifique::AUCUN,Chainage_Scientifique::AUCUN);
Carte_scientifique apoticaire ("Apoticaire",0,0,0,0,1,0,Symbol_Scientifique::ROUE,1,Chainage_Scientifique::AUCUN,Chainage_Scientifique::AUCUN);

//pour les cartes commerciales il manque le don de piece et les bonus particuliers des cartes de l'age 3
Carte_commerciales taverne ("Taverne",0,0,0,0,0,0,0,Chainage_Commercial::AMPHORE,Chainage_Commercial::AUCUN);
Carte_commerciales depot_de_pierre ("Dépôt de pierre",3,0,0,0,0,0,0,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);
Carte_commerciales depot_de_bois ("Dépôt de bois",3,0,0,0,0,0,0,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);
Carte_commerciales depot_d_argile ("Dépôt d'argile",3,0,0,0,0,0,0,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);

//AGE 2

Carte_militaire haras("Haras", 0, 1, 0, 1, 0, 0, 1, Chainage_Militaire::AUCUN, Chainage_Militaire::FER);
Carte_militaire place_d_armes("Place d'armes", 0, 0, 0, 2, 1, 0, 2, Chainage_Militaire::CASQUE, Chainage_Militaire::AUCUN);
Carte_militaire baraquements("Baraquements", 3, 0, 0, 0, 0, 0, 1, Chainage_Militaire::AUCUN, Chainage_Militaire::EPEE);
Carte_militaire muraille("Muraille", 0, 0, 2, 0, 0, 0, 2, Chainage_Militaire::AUCUN, Chainage_Militaire::AUCUN);
Carte_militaire champs_de_tir("Champs de tir", 0, 1, 1, 0, 0, 1, 2, Chainage_Militaire::CIBLE, Chainage_Militaire::AUCUN);
Carte_civil aqueduc("Aqueduc",0,0,3,0,0,0,5,Chainage_Civil::AUCUN,Chainage_Civil::GOUTTE);
Carte_civil temple("Temple",0,1,0,0,0,1,4,Chainage_Civil::SOLEIL,Chainage_Civil::LUNE);
Carte_civil tribunal("Tribunal",0,2,0,0,1,0,5,Chainage_Civil::AUCUN,Chainage_Civil::AUCUN);
Carte_civil rostres("Rostres",0,1,1,0,0,0,4,Chainage_Civil::TEMPLE,Chainage_Civil::AUCUN);
Carte_civil statue("Statue",0,0,0,2,0,0,4,Chainage_Civil::PILLIER,Chainage_Civil::MASQUE);
Carte_matiere_premiere briqueterie("Briqueterie",2,0,0,0,0,0,0,0,2,0,0);
Carte_matiere_premiere scierie("Scierie",2,0,0,0,0,0,2,0,0,0,0);
Carte_matiere_premiere carriere("Carrière",2,0,0,0,0,0,0,0,0,2,0);
Carte_manufacture soufflerie("Soufflerie",0,0,0,0,0,0,0,0,0,1,0);
Carte_manufacture sechoir("Séchoir",0,0,0,0,0,0,0,0,0,0,1);
Carte_manufacture presse("Presse",1,0,0,0,0,0,0,0,0,0,1);
Carte_scientifique dispensaire("Dispensaire",0,0,1,2,0,0,Symbol_Scientifique::BOL,2,Chainage_Scientifique::AUCUN,Chainage_Scientifique::ENGRENAGE);
Carte_scientifique ecole("École",0,1,0,0,0,2,Symbol_Scientifique::ROUE,1,Chainage_Scientifique::HARPE,Chainage_Scientifique::AUCUN);
Carte_scientifique laboratoire("Laboratoire",0,1,0,0,2,0,Symbol_Scientifique::COMPAS,0,Chainage_Scientifique::LAMPE,Chainage_Scientifique::AUCUN);
Carte_scientifique bibliotheque("Bibliothèque",0,1,1,0,1,0,Symbol_Scientifique::PLUME,2,Chainage_Scientifique::AUCUN,Chainage_Scientifique::LIVRE);

Carte_commerciales brasserie("Brasserie",0,0,0,0,0,0,0,Chainage_Commercial::TAMBOUR,Chainage_Commercial::AUCUN);
Carte_commerciales caravanserail("Caravansérail",2,0,0,0,1,1,0,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);
Carte_commerciales forum("Forum",3,0,0,1,0,0,0,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);
Carte_commerciales douane("Douane",4,0,0,0,0,0,0,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);

//AGE 3

Carte_militaire cirque("Cirque", 0, 0, 2, 2, 0, 0, 2, Chainage_Militaire::AUCUN, Chainage_Militaire::CASQUE);
Carte_militaire arsenal("Arsenal", 0, 2, 0, 3, 0, 0, 3, Chainage_Militaire::AUCUN, Chainage_Militaire::AUCUN);
Carte_militaire pretoire("Prétoire", 8, 0, 0, 0, 0, 0, 3, Chainage_Militaire::AUCUN, Chainage_Militaire::AUCUN);
Carte_militaire fortification("Fortification", 0, 0, 2, 1, 0, 1, 2, Chainage_Militaire::AUCUN, Chainage_Militaire::TOUR);
Carte_militaire atelier_de_siege("Atelier de siège", 0, 3, 0, 0, 1, 0, 2, Chainage_Militaire::AUCUN, Chainage_Militaire::CIBLE);
Carte_civil jardins("Jardins",0,2,0,2,0,0,6,Chainage_Civil::AUCUN,Chainage_Civil::PILLIER);
Carte_civil pantheon("Panthéon",0,1,0,1,0,2,6,Chainage_Civil::AUCUN,Chainage_Civil::SOLEIL);
Carte_civil senat("Sénat",0,0,1,2,0,1,5,Chainage_Civil::AUCUN,Chainage_Civil::TEMPLE);
Carte_civil hotel_de_ville("Hôtel de ville",0,2,3,0,0,0,7,Chainage_Civil::AUCUN,Chainage_Civil::AUCUN);
Carte_civil palace("Place",0,1,1,1,2,0,7,Chainage_Civil::AUCUN,Chainage_Civil::AUCUN);
Carte_civil obelisque("Obélisque",0,0,2,0,1,0,5,Chainage_Civil::AUCUN,Chainage_Civil::AUCUN);
Carte_scientifique observatoire("Observatoire",0,0,1,0,0,2,Symbol_Scientifique::GLOBE,2,Chainage_Scientifique::AUCUN,Chainage_Scientifique::LAMPE);
Carte_scientifique universite("Université",0,0,0,1,1,1,Symbol_Scientifique::GLOBE,2,Chainage_Scientifique::AUCUN,Chainage_Scientifique::HARPE);
Carte_scientifique academie("Académie",0,1,1,0,2,0,Symbol_Scientifique::CADRAN,3,Chainage_Scientifique::AUCUN,Chainage_Scientifique::AUCUN);
Carte_scientifique etude("Étude",0,2,0,0,1,1,Symbol_Scientifique::CADRAN,3,Chainage_Scientifique::AUCUN,Chainage_Scientifique::AUCUN);

Carte_commerciales phare("Phare",0,0,0,2,1,0,3,Chainage_Commercial::AUCUN,Chainage_Commercial::AMPHORE);
Carte_commerciales arene("Arène",0,1,1,1,0,0,3,Chainage_Commercial::AUCUN,Chainage_Commercial::TAMBOUR);
Carte_commerciales port("Port",0,1,0,0,1,1,3,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);
Carte_commerciales armurerie("Armurerie",0,0,2,0,1,0,3,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);
Carte_commerciales chambre_de_commerce("Chambre de commerce",0,0,0,0,0,2,3,Chainage_Commercial::AUCUN,Chainage_Commercial::AUCUN);*/

// Fonction pour initialiser les cartes de l'âge I
std::vector<Carte*> initialiserCartesAgeI() {
    std::vector<Carte*> cartes;

    // Initialisation des cartes
    Carte* c1 = new Carte_militaire("Ecurie", 0, 1, 0, 0, 0, 0, 1, Chainage_Militaire::FER, Chainage_Militaire::AUCUN);
    Carte* c2 = new Carte_civil("Temple", 0, 0, 0, 0, 0, 0, 3, Chainage_Civil::TEMPLE, Chainage_Civil::AUCUN);
    Carte* c3 = new Carte_manufacture("Soufflerie", 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0);
    Carte* c4 = new Carte_matiere_premiere("Scierie", 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c5 = new Carte_matiere_premiere("Carrière", 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0);
    Carte* c6 = new Carte_civil("Autel", 0, 0, 0, 0, 0, 0, 2, Chainage_Civil::LUNE, Chainage_Civil::AUCUN);
    // ... Ajouter les autres cartes ...

    // Définir les relations de parenté (disposition des cartes)
    c3->ajouterFils(c2);
    c4->ajouterFils(c1);
    c5->ajouterFils(c1);
    c5->ajouterFils(c3);
    c6->ajouterFils(c2);

    c3->setCachée(true);
    c4->setCachée(true);
    c6->setCachée(true);
    // ... Définir les relations pour les autres cartes ...

    // Ajouter les cartes au vecteur
    cartes.push_back(c1);
    cartes.push_back(c2);
    cartes.push_back(c3);
    cartes.push_back(c4);
    cartes.push_back(c5);
    cartes.push_back(c6);


    return cartes;
}

// Fonction pour initialiser les cartes de l'âge II
std::vector<Carte*> initialiserCartesAgeII() {
    std::vector<Carte*> cartes;

    cartes.push_back(new Carte_militaire("Forteresse", 1, 0, 1, 0, 0, 0, 2, Chainage_Militaire::FER, Chainage_Militaire::AUCUN));
    cartes.push_back(new Carte_civil("Aqueduc", 2, 0, 1, 0, 0, 0, 5, Chainage_Civil::LUNE, Chainage_Civil::AUCUN));
    cartes.push_back(new Carte_manufacture("Briqueterie", 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1));
    cartes.push_back(new Carte_matiere_premiere("Carrière", 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0));

    // Ajouter d'autres cartes pour l'âge II...

    return cartes;
}

// Fonction pour initialiser les cartes de l'âge III
std::vector<Carte*> initialiserCartesAgeIII() {
    std::vector<Carte*> cartes;

    cartes.push_back(new Carte_militaire("Forteresse", 2, 1, 1, 0, 0, 0, 3, Chainage_Militaire::FER, Chainage_Militaire::AUCUN));
    cartes.push_back(new Carte_civil("Palais", 3, 1, 1, 0, 0, 0, 7, Chainage_Civil::LUNE, Chainage_Civil::AUCUN));
    cartes.push_back(new Carte_manufacture("Atelier", 2, 0, 1, 0, 1, 0, 0, 0, 0, 0, 1));
    cartes.push_back(new Carte_matiere_premiere("Mine", 1, 1, 0, 1, 0, 0, 0, 0, 1, 1, 0));

    // Ajouter d'autres cartes pour l'âge III...

    return cartes;
}
