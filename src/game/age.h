#include <iostream>
#include <string>
#include "carte.h"
#include "partie.h"
#include "enum.h"
using namespace std;

class Age {
private:
    AGE temporalite;
    int nb_carte_en_jeu;
    int nb_carte_tot;
    struct disposition {
        Carte *carte;
        int nb_carte;
    };
    disposition *carte_en_jeu;
    disposition *carte_tot;
    Carte* cartes;

public:
    Age();

    ~Age() = default;

    Age(const Age &a);

    Age &operator=(const Age &a);

    void setTemporalite(AGE t);

    AGE getTemporalite() const { return temporalite; }

};