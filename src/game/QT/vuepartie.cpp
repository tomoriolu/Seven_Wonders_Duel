#include "vuepartie.h"
#include "vuejoueur.h"




VuePartie::VuePartie(QWidget *parent)
    : QWidget(parent)
{
    // Créer les instances de VueJoueur
    vueJoueur1 = new VueJoueur(this);
    vueJoueur2 = new VueJoueur(this);

    // Créer un layout vertical pour organiser les vues
    layout = new QVBoxLayout(this);
    layout->addWidget(vueJoueur1);
    layout->addWidget(vueJoueur2);
    setLayout(layout);
}
