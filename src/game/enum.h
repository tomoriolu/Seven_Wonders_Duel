#pragma once
#include <iostream>
#include <string>
//Eliot :
//Je pense que c'est bien de faire une classe avec tous les enums

// Enums.h

// Bastien : J'ai ajouté une valeur null pour les enums car il n'y a pas de valeur null par default dans les enums de chainage
//           On est obligé de donner une valeur lors de la construction

// Symboles scientifiques pour les cartes scientifiques
enum class Symbol_Scientifique {
    GLOBE,
    BALANCE,
    CADRAN,
    BOL,
    COMPAS,
    PLUME,
    ROUE
};

// Symboles pour le chaînage commercial
enum class Chainage_Commercial {
    AUCUN,
    AMPHORE,
    TAMBOUR
};

// Symboles pour le chaînage civil
enum class Chainage_Civil {
    AUCUN,
    MASQUE,
    TEMPLE,
    SOLEIL,
    GOUTTE,
    PILLIER,
    LUNE
};

// Symboles pour le chaînage militaire
enum class Chainage_Militaire {
    AUCUN,
    CIBLE,
    CASQUE,
    FER,
    EPEE,
    TOUR
};

// Symboles pour le chaînage scientifique
enum class Chainage_Scientifique {
    AUCUN,
    HARPE,
    ENGRENAGE,
    LIVRE,
    LAMPE
};

// Couleurs des cartes pour les différentes matières premières ou produits manufacturés
enum class Couleur {
    AUCUN,
    MARRON,  // Matières premières
    GRIS    // Produits manufacturés
};

// Énumération pour gérer les différentes époques ou âges du jeu
enum class AGE {
    AGE1,
    AGE2,
    AGE3
};



// Bastien : je l'ai fais pour les test mais, est-ce vraiment necessaire de pouvoir les afficher dans cout ? Pour l'affichage j'ai du les utiliser
// Surcharge des operateur << pour les enums


// -- Chainage commerciale -- : 

std::ostream& operator<<(std::ostream& flux, const Chainage_Commercial& chainage);

// -- Chainage civil -- : 

std::ostream& operator<<(std::ostream& flux, const Chainage_Civil& chainage);

// -- Chainage militaire -- : 
std::ostream& operator<<(std::ostream& flux, const Chainage_Militaire& chainage);


// -- Chainage scientifique -- : 

std::ostream& operator<<(std::ostream& flux, const Chainage_Scientifique& chainage);

// -- Symbol scientifique -- :
std::ostream& operator<<(std::ostream& os, Symbol_Scientifique symbol) ;