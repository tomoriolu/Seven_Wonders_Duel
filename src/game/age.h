#include <iostream>
#include <string>
#include "carte.h"
#include "partie.h"
using namespace std;

class Age{
    private:
        temporalite : enum{AGE I,AGE II, AGE III};
        carte_d_age : Carte*;
        nb_carte_tot : int;
        nb_carte_en_jeu : int
    public:
    Age();
    ~Age() = default;
    Age(const Age& a);
    Age& operator=(const Age& a);
    struct disposition{
        Carte* carte;
        int nb_carte;
    };


};