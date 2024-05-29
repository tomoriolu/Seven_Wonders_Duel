#include "cartes_data.h"
#include <algorithm>
#include <random>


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

    // age1
    Carte* c1 = new Carte_militaire("Caserne", 0, 0, 0, 1, 0, 0, 1, Chainage::EPEE, Chainage::AUCUN);
    Carte* c2 = new Carte_militaire("Tour de garde", 0, 0, 0, 0, 0, 0, 1, Chainage::AUCUN, Chainage::AUCUN);
    Carte* c3 = new Carte_militaire("Palissade", 2, 0, 0, 0, 0, 0, 1, Chainage::TOUR, Chainage::AUCUN);
    Carte* c4 = new Carte_militaire("Écurie", 0, 1, 0, 0, 0, 0, 1, Chainage::FER, Chainage::AUCUN);

    // Cartes Civiles
    Carte* c5 = new Carte_civil("Théâtre", 0, 0, 0, 0, 0, 0, 3, Chainage::MASQUE, Chainage::AUCUN);
    Carte* c6 = new Carte_civil("Autel", 0, 0, 0, 0, 0, 0, 3, Chainage::LUNE, Chainage::AUCUN);
    Carte* c7 = new Carte_civil("Bains", 0, 0, 1, 0, 0, 0, 3, Chainage::GOUTTE, Chainage::AUCUN);

    // Cartes Matière Première
    Carte* c8 = new Carte_matiere_premiere("Bassin argileux", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c9 = new Carte_matiere_premiere("Exploitation", 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c10 = new Carte_matiere_premiere("Chantier", 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c11 = new Carte_matiere_premiere("Cavité", 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c12 = new Carte_matiere_premiere("Gisement", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c13 = new Carte_matiere_premiere("Mine", 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0);

    // Cartes Manufacture
    Carte* c14 = new Carte_manufacture("Presse", 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1);
    Carte* c15 = new Carte_manufacture("Verrerie", 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0);

    // Cartes Scientifiques
    Carte* c16 = new Carte_scientifique("Scriptorium", 2, 0, 0, 0, 0, 0, Symbol_Scientifique::PLUME, 0, Chainage::LIVRE, Chainage::AUCUN);
    Carte* c17 = new Carte_scientifique("Officine", 2, 0, 0, 0, 0, 0, Symbol_Scientifique::BOL, 0, Chainage::ENGRENAGE, Chainage::AUCUN);
    Carte* c18 = new Carte_scientifique("Atelier", 0, 0, 0, 0, 0, 1, Symbol_Scientifique::COMPAS, 1, Chainage::AUCUN, Chainage::AUCUN);
    Carte* c19 = new Carte_scientifique("Apoticaire", 0, 0, 0, 0, 1, 0, Symbol_Scientifique::ROUE, 1, Chainage::AUCUN, Chainage::AUCUN);

    //Cartes supplémentaires en attendant les vraies pour avoir les 27
    Carte* c20 = new Carte_matiere_premiere("Bassin argileux", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c21 = new Carte_matiere_premiere("Exploitation", 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c22 = new Carte_matiere_premiere("Chantier", 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c23 = new Carte_matiere_premiere("Cavité", 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c24 = new Carte_matiere_premiere("Gisement", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c25 = new Carte_matiere_premiere("Mine", 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    Carte* c26 = new Carte_matiere_premiere("Gisement", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c27 = new Carte_matiere_premiere("Mine", 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0);


    // Ajouter les cartes au vecteur
    /*cartes.push_back(c1);
    cartes.push_back(c2);
    cartes.push_back(c3);
    cartes.push_back(c4);
    cartes.push_back(c5);
    cartes.push_back(c6);
    cartes.push_back(c7);
    cartes.push_back(c8);
    cartes.push_back(c9);
    cartes.push_back(c10);
    cartes.push_back(c11);
    cartes.push_back(c12);
    cartes.push_back(c13);
    cartes.push_back(c14);
    cartes.push_back(c15);
    cartes.push_back(c16);
    cartes.push_back(c17);
    cartes.push_back(c18);
    cartes.push_back(c19);
    cartes.push_back(c20);
    cartes.push_back(c21);
    cartes.push_back(c22);
    cartes.push_back(c23);
    cartes.push_back(c24);
    cartes.push_back(c25);
    cartes.push_back(c26);*/
    cartes.push_back(c27);


    // Mélanger les cartes
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(cartes.begin(), cartes.end(), g);

    //On veut 20 cartes pour l'âge 1, on enlève les 7 dernières du vecteur après mélange.
    cartes.resize(1);

    // Attribue les relations de parenté en fonction de leur position après le mélange
    /*cartes[6]->ajouterFils(cartes[0]);
    cartes[6]->ajouterFils(cartes[1]);
    cartes[7]->ajouterFils(cartes[1]);
    cartes[7]->ajouterFils(cartes[2]);
    cartes[8]->ajouterFils(cartes[2]);
    cartes[8]->ajouterFils(cartes[3]);
    cartes[9]->ajouterFils(cartes[3]);
    cartes[9]->ajouterFils(cartes[4]);
    cartes[10]->ajouterFils(cartes[4]);
    cartes[10]->ajouterFils(cartes[5]);

    cartes[11]->ajouterFils(cartes[6]);
    cartes[11]->ajouterFils(cartes[7]);
    cartes[12]->ajouterFils(cartes[7]);
    cartes[12]->ajouterFils(cartes[8]);
    cartes[13]->ajouterFils(cartes[8]);
    cartes[13]->ajouterFils(cartes[9]);
    cartes[14]->ajouterFils(cartes[9]);
    cartes[14]->ajouterFils(cartes[10]);

    cartes[15]->ajouterFils(cartes[11]);
    cartes[15]->ajouterFils(cartes[12]);
    cartes[16]->ajouterFils(cartes[12]);
    cartes[16]->ajouterFils(cartes[13]);
    cartes[17]->ajouterFils(cartes[13]);
    cartes[17]->ajouterFils(cartes[14]);

    cartes[18]->ajouterFils(cartes[15]);
    cartes[18]->ajouterFils(cartes[16]);
    cartes[19]->ajouterFils(cartes[16]);
    cartes[19]->ajouterFils(cartes[17]);

    //On cache les cartes cachées lors du début de l'âge1:
    cartes[6]->setCachee(true);
    cartes[7]->setCachee(true);
    cartes[8]->setCachee(true);
    cartes[9]->setCachee(true);
    cartes[10]->setCachee(true);

    cartes[15]->setCachee(true);
    cartes[16]->setCachee(true);
    cartes[17]->setCachee(true);*/




    return cartes;
}

// Fonction pour initialiser les cartes de l'âge II
std::vector<Carte*> initialiserCartesAgeII() {
    std::vector<Carte*> cartes;

    // age1
    // Cartes militaire
    Carte* c1 = new Carte_militaire("Caserne", 0, 0, 0, 1, 0, 0, 1, Chainage::EPEE, Chainage::AUCUN);
    Carte* c2 = new Carte_militaire("Tour de garde", 0, 0, 0, 0, 0, 0, 1, Chainage::AUCUN, Chainage::AUCUN);
    Carte* c3 = new Carte_militaire("Palissade", 2, 0, 0, 0, 0, 0, 1, Chainage::TOUR, Chainage::AUCUN);
    Carte* c4 = new Carte_militaire("Écurie", 0, 1, 0, 0, 0, 0, 1, Chainage::FER, Chainage::AUCUN);

    // Cartes Civiles
    Carte* c5 = new Carte_civil("Théâtre", 0, 0, 0, 0, 0, 0, 3, Chainage::MASQUE, Chainage::AUCUN);
    Carte* c6 = new Carte_civil("Autel", 0, 0, 0, 0, 0, 0, 3, Chainage::LUNE, Chainage::AUCUN);
    Carte* c7 = new Carte_civil("Bains", 0, 0, 1, 0, 0, 0, 3, Chainage::GOUTTE, Chainage::AUCUN);

    // Cartes Matière Première
    Carte* c8 = new Carte_matiere_premiere("Bassin argileux", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c9 = new Carte_matiere_premiere("Exploitation", 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c10 = new Carte_matiere_premiere("Chantier", 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c11 = new Carte_matiere_premiere("Cavité", 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c12 = new Carte_matiere_premiere("Gisement", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c13 = new Carte_matiere_premiere("Mine", 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0);

    // Cartes Manufacture
    Carte* c14 = new Carte_manufacture("Presse", 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1);
    Carte* c15 = new Carte_manufacture("Verrerie", 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0);

    // Cartes Scientifiques
    Carte* c16 = new Carte_scientifique("Scriptorium", 2, 0, 0, 0, 0, 0, Symbol_Scientifique::PLUME, 0, Chainage::LIVRE, Chainage::AUCUN);
    Carte* c17 = new Carte_scientifique("Officine", 2, 0, 0, 0, 0, 0, Symbol_Scientifique::BOL, 0, Chainage::ENGRENAGE, Chainage::AUCUN);
    Carte* c18 = new Carte_scientifique("Atelier", 0, 0, 0, 0, 0, 1, Symbol_Scientifique::COMPAS, 1, Chainage::AUCUN, Chainage::AUCUN);
    Carte* c19 = new Carte_scientifique("Apoticaire", 0, 0, 0, 0, 1, 0, Symbol_Scientifique::ROUE, 1, Chainage::AUCUN, Chainage::AUCUN);

    //Cartes supplémentaires en attendant les vraies pour avoir les 27
    Carte* c20 = new Carte_matiere_premiere("Bassin argileux", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c21 = new Carte_matiere_premiere("Exploitation", 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c22 = new Carte_matiere_premiere("Chantier", 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0);
    Carte* c23 = new Carte_matiere_premiere("Cavité", 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c24 = new Carte_matiere_premiere("Gisement", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c25 = new Carte_matiere_premiere("Mine", 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    Carte* c26 = new Carte_matiere_premiere("Gisement", 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0);
    Carte* c27 = new Carte_matiere_premiere("Mine", 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0);


    // Ajouter les cartes au vecteur
    cartes.push_back(c2);
    /*cartes.push_back(c1);
    cartes.push_back(c3);
    cartes.push_back(c4);
    cartes.push_back(c5);
    cartes.push_back(c6);
    cartes.push_back(c7);
    cartes.push_back(c8);
    cartes.push_back(c9);
    cartes.push_back(c10);
    cartes.push_back(c11);
    cartes.push_back(c12);
    cartes.push_back(c13);
    cartes.push_back(c14);
    cartes.push_back(c15);
    cartes.push_back(c16);
    cartes.push_back(c17);
    cartes.push_back(c18);
    cartes.push_back(c19);
    cartes.push_back(c20);
    cartes.push_back(c21);
    cartes.push_back(c22);
    cartes.push_back(c23);
    cartes.push_back(c24);
    cartes.push_back(c25);
    cartes.push_back(c26);*/
    cartes.push_back(c27);


    // Mélanger les cartes
    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(cartes.begin(), cartes.end(), g);

    //On veut 20 cartes pour l'âge 1, on enlève les 7 dernières du vecteur après mélange.
    cartes.resize(2);

    // Attribue les relations de parenté en fonction de leur position après le mélange
    /*cartes[6]->ajouterFils(cartes[0]);
    cartes[6]->ajouterFils(cartes[1]);
    cartes[7]->ajouterFils(cartes[1]);
    cartes[7]->ajouterFils(cartes[2]);
    cartes[8]->ajouterFils(cartes[2]);
    cartes[8]->ajouterFils(cartes[3]);
    cartes[9]->ajouterFils(cartes[3]);
    cartes[9]->ajouterFils(cartes[4]);
    cartes[10]->ajouterFils(cartes[4]);
    cartes[10]->ajouterFils(cartes[5]);

    cartes[11]->ajouterFils(cartes[6]);
    cartes[11]->ajouterFils(cartes[7]);
    cartes[12]->ajouterFils(cartes[7]);
    cartes[12]->ajouterFils(cartes[8]);
    cartes[13]->ajouterFils(cartes[8]);
    cartes[13]->ajouterFils(cartes[9]);
    cartes[14]->ajouterFils(cartes[9]);
    cartes[14]->ajouterFils(cartes[10]);

    cartes[15]->ajouterFils(cartes[11]);
    cartes[15]->ajouterFils(cartes[12]);
    cartes[16]->ajouterFils(cartes[12]);
    cartes[16]->ajouterFils(cartes[13]);
    cartes[17]->ajouterFils(cartes[13]);
    cartes[17]->ajouterFils(cartes[14]);

    cartes[18]->ajouterFils(cartes[15]);
    cartes[18]->ajouterFils(cartes[16]);
    cartes[19]->ajouterFils(cartes[16]);
    cartes[19]->ajouterFils(cartes[17]);

    //On cache les cartes cachées lors du début de l'âge1:
    cartes[6]->setCachee(true);
    cartes[7]->setCachee(true);
    cartes[8]->setCachee(true);
    cartes[9]->setCachee(true);
    cartes[10]->setCachee(true);

    cartes[15]->setCachee(true);
    cartes[16]->setCachee(true);
    cartes[17]->setCachee(true);*/




    return cartes;
}


// Fonction pour initialiser les cartes de l'âge III
std::vector<Carte*> initialiserCartesAgeIII() {
    std::vector<Carte*> cartes;

    cartes.push_back(new Carte_militaire("Forteresse", 2, 1, 1, 0, 0, 0, 3, Chainage::FER, Chainage::AUCUN));
    cartes.push_back(new Carte_civil("Palais", 3, 1, 1, 0, 0, 0, 7, Chainage::LUNE, Chainage::AUCUN));
    cartes.push_back(new Carte_manufacture("Atelier", 2, 0, 1, 0, 1, 0, 0, 0, 0, 0, 1));
    cartes.push_back(new Carte_matiere_premiere("Mine", 1, 1, 0, 1, 0, 0, 0, 0, 1, 1, 0));

    // Ajouter d'autres cartes pour l'âge III...

    return cartes;
}

std::vector<Merveille*> initialiserMerveillesData(){
    std::vector<Merveille*> listeMerveilles;
    listeMerveilles.push_back(new Merveille("Le Circus Maximus",
     new Ressource(1, 2, 0, 1, 0),
      new Bonus_merveille(nullptr, 0, 0, 3, Couleur::GRIS, false, 1, false)));

    listeMerveilles.push_back(new Merveille("Le Colosse",
     new Ressource(0, 0, 3, 1, 0),
      new Bonus_merveille(nullptr, 0, 0, 3, Couleur::AUCUN, false, 2, false)));

    listeMerveilles.push_back(new Merveille("Le Grand Phare",
     new Ressource(1, 1, 0, 0, 2),
      new Bonus_merveille(new Ressource(1, 1, 1), 0, 0, 4, Couleur::AUCUN, false, 0, false)));

    listeMerveilles.push_back(new Merveille("Les Jardins Suspendus",
     new Ressource(2, 0, 0, 1, 1),
      new Bonus_merveille(nullptr, 6, 0, 3, Couleur::AUCUN, false, 0, true)));

    listeMerveilles.push_back(new Merveille("La Grande Bibliotheque",
     new Ressource(3, 0, 0, 1, 1),
      new Bonus_merveille(nullptr, 0, 0, 4, Couleur::AUCUN, true, 0, false)));

    listeMerveilles.push_back(new Merveille("Le Mausolée",
     new Ressource(0, 0, 2, 2, 1),
      new Bonus_merveille(nullptr, 0, 0, 2, Couleur::AUCUN, false, 0, false, true)));

    listeMerveilles.push_back(new Merveille("Le Pirée",
     new Ressource(2, 1, 1, 0, 0),
      new Bonus_merveille(new Ressource(0,0,0,1,1), 0, 0, 2, Couleur::AUCUN, false, 0, true, false)));

    listeMerveilles.push_back(new Merveille("Les pyramides",
     new Ressource(0, 3, 0, 0, 1),
      new Bonus_merveille(nullptr, 0, 0, 9, Couleur::AUCUN, false, 0)));

    listeMerveilles.push_back(new Merveille("Le Sphinx",
     new Ressource(0, 1, 1, 2, 0),
      new Bonus_merveille(nullptr, 0, 0, 6, Couleur::AUCUN, false, 0, true)));

    listeMerveilles.push_back(new Merveille("La Statue de Zeus",
     new Ressource(1, 1, 1, 0, 2),
      new Bonus_merveille(nullptr, 0, 0, 3, Couleur::MARRON, false, 1)));

    listeMerveilles.push_back(new Merveille("Le Temple d'Artemis",
     new Ressource(1, 1, 0, 1, 1),
      new Bonus_merveille(nullptr, 12, 0, 0, Couleur::AUCUN, false, 0, true)));

    listeMerveilles.push_back(new Merveille("La Via Apia",
     new Ressource(0, 2, 2, 0, 1),
      new Bonus_merveille(nullptr, 3, 3, 3, Couleur::AUCUN, false, 0, true)));
    
    return listeMerveilles;
}