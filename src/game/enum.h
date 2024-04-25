//Eliot :
//Je pense que c'est bien de faire une classe avec tous les enums

// Enums.h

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
    AMPHORE,
    TAMBOUR
};

// Symboles pour le chaînage civil
enum class Chainage_Civil {
    MASQUE,
    TEMPLE,
    SOLEIL,
    GOUTTE,
    PILLIER,
    LUNE
};

// Symboles pour le chaînage militaire
enum class Chainage_Militaire {
    CIBLE,
    CASQUE,
    FER,
    EPEE,
    TOUR
};

// Symboles pour le chaînage scientifique
enum class Chainage_Scientifique {
    HARPE,
    ENGRENAGE,
    LIVRE,
    LAMPE
};

// Couleurs des cartes pour les différentes matières premières ou produits manufacturés
enum class Couleur {
    MARRON,  // Matières premières
    GRIS    // Produits manufacturés
};

// Énumération pour gérer les différentes époques ou âges du jeu
enum class AGE {
    AGE1,
    AGE2,
    AGE3
};
