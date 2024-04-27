#include "enum.h"
// Surcharge des operateur << pour les enums


// -- Chainage commerciale -- : 

std::ostream& operator<<(std::ostream& flux, const Chainage_Commercial& chainage) {
    switch (chainage) {
    case Chainage_Commercial::AUCUN:
        flux << "Aucun";
        break;
    case Chainage_Commercial::AMPHORE:
        flux << "Amphore";
        break;
    case Chainage_Commercial::TAMBOUR:
        flux << "Tambour";
        break;

    }
    return flux;
}


// -- Chainage civil -- : 

std::ostream& operator<<(std::ostream& flux, const Chainage_Civil& chainage) {
    switch (chainage) {
    case Chainage_Civil::AUCUN:
        flux << "Aucun";
        break;
    case Chainage_Civil::MASQUE:
        flux << "Masque";
        break;
    case Chainage_Civil::TEMPLE:
        flux << "Temple";
        break;
    case Chainage_Civil::SOLEIL:
        flux << "Soleil";
        break;
    case Chainage_Civil::GOUTTE:
        flux << "Goutte";
        break;
    case Chainage_Civil::PILLIER:
        flux << "Pillier";
        break;
    case Chainage_Civil::LUNE:
        flux << "Lune";
        break;
    }
    return flux;
}

// -- Chainage militaire -- : 
std::ostream& operator<<(std::ostream& flux, const Chainage_Militaire& chainage) {
    switch (chainage) {
    case Chainage_Militaire::AUCUN:
        flux << "Aucun";
        break;
    case Chainage_Militaire::CIBLE:
        flux << "Cible";
        break;
    case Chainage_Militaire::CASQUE:
        flux << "Casque";
        break;
    case Chainage_Militaire::FER:
        flux << "Fer";
        break;
    case Chainage_Militaire::EPEE:
        flux << "Epée";
        break;
    case Chainage_Militaire::TOUR:
        flux << "Tour";
        break;

    }
    return flux;
}


// -- Chainage scientifique -- : 

std::ostream& operator<<(std::ostream& flux, const Chainage_Scientifique& chainage) {
    switch (chainage) {
    case Chainage_Scientifique::AUCUN:
        flux << "Aucun";
        break;
    case Chainage_Scientifique::HARPE:
        flux << "Harpe";
        break;
    case Chainage_Scientifique::ENGRENAGE:
        flux << "Engrenage";
        break;
    case Chainage_Scientifique::LIVRE:
        flux << "Livre";
        break;
    case Chainage_Scientifique::LAMPE:
        flux << "Lampe";
        break;

    }
    return flux;
}
