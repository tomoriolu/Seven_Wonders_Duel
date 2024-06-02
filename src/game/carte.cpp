#pragma once
#include "carte.h"
#include <algorithm> // Pour std::find
#include "ressources.h"
// -- Carte --

// Constructeur classique
Carte::Carte(std::string n, int piece, int bois, int fer, int argile, int verre, int papyrus)
    : nom(n),
    cout_piece(piece),
    cout_construction(new Ressource(bois, fer, argile, verre, papyrus))
{}

/*
// Constructeur de recopie //Eliot : J'ai modifié, on recopiait sur le même pointeur de ressources //Bastien : Pas de necessité d'un constructeur de recopie ?
Carte::Carte(const std::string& n, const Ressource* r, int p)
    : nom(n), cout_piece(p) {
    if (r != nullptr) {
        cout_construction = new Ressource(*r);  // Crée une copie de l'objet Ressource
    }
    else {
        cout_construction = nullptr;  // Gère le cas où r est nullptr, peut-être mettre une erreur ici? 
    }
}
*/
// Destructeur virtuel
Carte::~Carte() {
    delete cout_construction; //Pas sur pour le & dans le delete // effctivement, pas besoin 
}

//Setters
void Carte::setDetenu(bool estDetenu) {
    this->detenu = estDetenu;
}

// Accesseurs
std::string Carte::getNom() const { return nom; }
Ressource* Carte::getCoutConstruction() const {
    return cout_construction; // Retourne un pointeur vers Ressource
}
int Carte::getCoutPiece() const { return cout_piece; }


//methode verification du cout de construction
//les return sont temporaire il faut finir cout_construction
int Carte::cout(Joueur joueur_qui_joue_carte) {
    return joueur_qui_joue_carte.getRessources()->calculerCoutTotal(*cout_construction, *joueur_qui_joue_carte.getAdversaire(), this);
}

bool Carte::peut_construire(Joueur joueur_qui_joue_carte) {
    return cout(joueur_qui_joue_carte)<= joueur_qui_joue_carte.getPiece();
}

void Carte::afficherFils() const {
    for (const auto& carte : fils) {
        //si pas detenu : afficher nom
        if (!carte->detenu) {
            std::cout << carte->getNom() << ", ";
        }
    }
}

bool Carte::getDetenu() const {
    return detenu;
}


// -- Carte militaire --

bool Carte_militaire::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        if (joueur_qui_joue_carte.possede_jeton_progres("Strategie")) {
            Partie::getInstance().getPlateau()->getPlateauMilitaire()->deplacement(point_militaire + 1);
        }
        else {
            Partie::getInstance().getPlateau()->getPlateauMilitaire()->deplacement(point_militaire);
        }
        joueur_qui_joue_carte.ajouterCarte(this);
        if (getChainageMilOffert() != Chainage::AUCUN) {
            joueur_qui_joue_carte.ajouterChainage(getChainageMilOffert());
        }
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}


// Accesseurs
Chainage Carte_militaire::getChainageMilOffert() const { return chainage_offert; }

Chainage Carte_militaire::getChainageMilCout() const { return chainage_cout; }

Type_Carte Carte_militaire::getTypeCarte()const { return Type_Carte::MILITAIRE; }


// -- Carte Ressource --


// Accesseurs
Ressource* Carte_ressource::getRessource_offerte() const {
    return ressource_offerte;
}
Type_Carte Carte_manufacture::getTypeCarte()const { return Type_Carte::RESSOURCES_MAN; }
Type_Carte Carte_matiere_premiere::getTypeCarte()const { return Type_Carte::RESSOURCES_PRE; }



Carte_ressource::Carte_ressource(string n, int piece, int bois, int fer, int argile, int verre, int papyrus,
        int bois_offert, int fer_offert, int argile_offert, int verre_offert, int papyrus_offert) :
        Carte(n, piece, bois, fer, argile, verre, papyrus),
        ressource_offerte(new Ressource(bois_offert, fer_offert, argile_offert, verre_offert, papyrus_offert)) {}

string Carte_ressource::details() const {
        stringstream ss;
        ss << Carte::details();
        ss << "/ " << "Type: Ressource" << "\n";
        if (ressource_offerte) {
            ss << "/ " << *ressource_offerte << "\n";
        }
        return ss.str();
    }

// -- Carte manufacture --


bool Carte_manufacture::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouterCarte(this);
        joueur_qui_joue_carte.getRessources()->ajouterRessources(*ressource_offerte);
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}

// -- Carte matière_première --

bool Carte_matiere_premiere::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouterCarte(this);
        joueur_qui_joue_carte.getRessources()->ajouterRessources(*ressource_offerte);
        std::cout<<"construite";
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}

// -- Carte commerciales --


//Accesseurs
int Carte_commerciales::getPointsVictoire() const {
    return points_victoire;
}
Chainage Carte_commerciales::getChainageOffert() const {
    return chainage_offert;
}
Chainage Carte_commerciales::getChainageCout() const {
    return chainage_cout;
}


//Accesseurs des differents type de cartes commerciales
int Carte_commerciales_piece::getPiece() const { return pieces; }
Ressource* Carte_commerciales_prix::getDiscount() const { return discount; }
Ressource* Carte_commerciales_ressources::getRessource() const { return ressource; }
Type_Carte Carte_commerciales_bonus::getType()const{return type;}
Type_Carte Carte_commerciales::getTypeCarte()const { return Type_Carte::COMMERCIAL; }

//jouer_carte pour les type de cartes commerciales

bool Carte_commerciales_piece::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouterCarte(this);
        if (getChainageOffert() != Chainage::AUCUN) {
            joueur_qui_joue_carte.ajouterChainage(getChainageOffert());
        }
        joueur_qui_joue_carte.ajouter_piece(pieces);
        joueur_qui_joue_carte.ajouter_points_victoires(points_victoire);
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}


bool Carte_commerciales_prix::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouterCarte(this);
        if (getChainageOffert() != Chainage::AUCUN) {
            joueur_qui_joue_carte.ajouterChainage(getChainageOffert());
        }
        joueur_qui_joue_carte.ajouter_points_victoires(points_victoire);
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}
bool Carte_commerciales_ressources::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouterCarte(this);
        if (getChainageOffert() != Chainage::AUCUN) {
            joueur_qui_joue_carte.ajouterChainage(getChainageOffert());
        }
        joueur_qui_joue_carte.ajouter_points_victoires(points_victoire);
        //ajouter des demi ressources ? voir avec Bastien
        //joueur_qui_joue_carte.getRessources()->ajouterRessources(ressource);
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }

}

bool Carte_commerciales_bonus::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouterCarte(this);
        if (getChainageOffert() != Chainage::AUCUN) {
            joueur_qui_joue_carte.ajouterChainage(getChainageOffert());
        }
        joueur_qui_joue_carte.ajouter_piece(joueur_qui_joue_carte.nbCarteType(this->type));//À changer !! (j'avais pas vu que le nombre de piece dependait du type de carte
        joueur_qui_joue_carte.ajouter_points_victoires(points_victoire);
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}


// -- Carte civil --

bool Carte_civil::jouer_carte(Joueur joueur_qui_joue_carte) {
    Ressource* rTemp = nullptr;
    if (joueur_qui_joue_carte.possede_jeton_progres("Maconerie")) {
        Ressource* rTemp = new Ressource(1, 1, 1, 1, 1);
        joueur_qui_joue_carte.ajouter_ressources_partielles(rTemp);
        
    }
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouterCarte(this);
        if (getChainageCivOffert() != Chainage::AUCUN) {
            joueur_qui_joue_carte.ajouterChainage(getChainageCivOffert());
        }
        joueur_qui_joue_carte.ajouter_points_victoires(points_victoire);
        if (rTemp) {
            delete rTemp;
        }
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}

// Accesseurs
Chainage Carte_civil::getChainageCivOffert() const { return chainage_offert; }

Chainage Carte_civil::getChainageCivCout() const { return chainage_cout; }

Type_Carte Carte_civil::getTypeCarte()const { return Type_Carte::CIVIL; }

//--Carte Scientifique (Eliot) à finir

bool Carte_scientifique::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouter_points_victoires(points_victoire);
        joueur_qui_joue_carte.ajouterCarte(this);
        if (getChainageScientifiqueOffert() != Chainage::AUCUN) {
            joueur_qui_joue_carte.ajouterChainage(getChainageScientifiqueOffert());
        }

        //si le joueur a un symbol scientifique en double il choisi un jeton progrès
        if (joueur_qui_joue_carte.possede_symbole_scientifique(symbol_scientifique)) {
            std::cout << "Choisissez un jeton progres (entrez son numero) :\n";
            int i = 1;
            int choix;
            std::vector<Jeton_Progres*>& jetons = Partie::getInstance().getPlateau()->getJetonsProgresenjeu();
            for (Jeton_Progres* jeton : jetons) {
                std::cout << i << "." << jeton->getNom() << "\n";
            }
            std::cin >> choix;
            if (choix > 0 && choix < jetons.size()) {
                Jeton_Progres* jeton_choisi = jetons[choix - 1];
                joueur_qui_joue_carte.getJetonsProgres().push_back(jeton_choisi);
                jetons.erase(std::remove(jetons.begin(), jetons.end(), jeton_choisi), jetons.end());
                if (jeton_choisi->getNom() == "Loi") {
                    joueur_qui_joue_carte.ajouterSymbolScientifique(Symbol_Scientifique::BALANCE);
                }
                else if (jeton_choisi->getNom() == "Philosophie") {
                    joueur_qui_joue_carte.ajouter_points_victoires(7);
                }
                else if (jeton_choisi->getNom() == "Agriculture") {
                    joueur_qui_joue_carte.ajouter_piece(6);
                    joueur_qui_joue_carte.ajouter_points_victoires(4);
                }
                else if (jeton_choisi->getNom() == "Urbanisme") {
                    joueur_qui_joue_carte.ajouter_piece(6);
                }
                else if (jeton_choisi->getNom() == "Theologie") {
                    std::vector<Merveille*> merveilles = joueur_qui_joue_carte.getMerveillesPossede();
                    for (Merveille* m : merveilles) {
                        m->getBonus()->setRejouerTour(true);
                    }
                }
            }
            else {
                std::cout << "Choix invalide";
            }
        }
        else {
            joueur_qui_joue_carte.ajouterSymbolScientifique(symbol_scientifique);
        }
        if (joueur_qui_joue_carte.getSymbolScientifique().size() >= 6) {
            //victoire scientifique
        }
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}

//Accesseurs
Chainage Carte_scientifique::getChainageScientifiqueOffert() const {
    return chainage_offert;
}
Chainage Carte_scientifique::getChainageScientifiqueCout() const {
    return chainage_cout;
}
Type_Carte Carte_scientifique::getTypeCarte()const { return Type_Carte::SCIENTIFIQUE; }


//Cartes guildes

//Acesseurs
Type_Carte Carte_guilde::getType()const{return type;}
Type_Carte Carte_guilde::getTypeCarte()const { return Type_Carte::GUILDE; }


bool Carte_guilde::jouer_carte(Joueur joueur_qui_joue_carte) {
    if (peut_construire(joueur_qui_joue_carte)) {
        joueur_qui_joue_carte.ajouter_piece(-cout(joueur_qui_joue_carte));
        if (joueur_qui_joue_carte.getAdversaire()->possede_jeton_progres("Économie")) {
            joueur_qui_joue_carte.getAdversaire()->ajouter_piece(cout(joueur_qui_joue_carte));
        }
        joueur_qui_joue_carte.ajouterCarte(this);

        if (type == Type_Carte::AUCUN) {
            if (joueur_qui_joue_carte.getPiece() > joueur_qui_joue_carte.getAdversaire()->getPiece()) {
                joueur_qui_joue_carte.ajouter_piece(joueur_qui_joue_carte.getPiece());
            }
            else {
                joueur_qui_joue_carte.ajouter_piece(joueur_qui_joue_carte.getAdversaire()->getPiece());
            }
        }
        else {
            if (joueur_qui_joue_carte.nbCarteType(type) > joueur_qui_joue_carte.getAdversaire()->nbCarteType(type)) {
                joueur_qui_joue_carte.ajouter_piece(joueur_qui_joue_carte.nbCarteType(type));
            }
            else {
                joueur_qui_joue_carte.ajouter_piece(joueur_qui_joue_carte.getAdversaire()->nbCarteType(type));
            }
        }
        return true;
    }
    else {
        std::cout << "Vous n'avez pas les ressources necessaire pour construire cette carte";
        return false;
    }
}




//Disposition plateau (Eliot)
// Méthode pour ajouter une carte fille
void Carte::ajouterFils(Carte* carte) {
    fils.push_back(carte);
}

// Méthode pour retirer une carte fille
void Carte::retirerFils(Carte* carte) {
    auto it = std::find(fils.begin(), fils.end(), carte); //Iterator de carte
    if (it != fils.end()) { //Si It != fils.end() alors find() a trouvé le fils (à utiliser dans jouer carte)
        fils.erase(it);
    }
}

// Méthode pour définir si une carte est cachée
void Carte::setCachee(bool estCachee) {
    cachee = estCachee;
}

// Méthode pour vérifier si une carte est cachée
bool Carte::estCachee() const {
    return cachee; //Accesseur à l'attribut caché
}

// Méthode pour vérifier si une carte est jouable
bool Carte::estJouable() const {
    //On test si ses fils sont detenu, si les deux sont detenu alors la carte est jouable
    for (Carte* carte : fils) {
        if (!carte->detenu) {
            return false;
        }
    }
    return true;
}


