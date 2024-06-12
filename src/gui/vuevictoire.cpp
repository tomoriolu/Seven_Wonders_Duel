#include "vuevictoire.h"
#include "qapplication.h"

VueVictoireScientifique::VueVictoireScientifique(Joueur* joueur, QWidget *parent)
    : QDialog(parent), message("Le joueur " + joueur->getNom() + " a gagné par victoire scientifique !")
{
    messageVictoire = new QLabel(QString::fromStdString(message), this);


    fermer = new QPushButton("Quitter", this);

    connect(fermer, &QPushButton::clicked, qApp, &QApplication::quit);

    // Utiliser un layout pour organiser les widgets
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(messageVictoire);
    layout->addWidget(fermer);

    // Appliquer le layout à la boîte de dialogue
    setLayout(layout);
}

VueVictoireMilitaire::VueVictoireMilitaire(Joueur* joueur, QWidget *parent)
    : QDialog(parent), message("Le joueur " + joueur->getNom() + " a gagné par victoire Militaire !")
{
    messageVictoire = new QLabel(QString::fromStdString(message), this);
    fermer = new QPushButton("Quitter", this);

    connect(fermer, &QPushButton::clicked, qApp, &QApplication::quit);

    // Utiliser un layout pour organiser les widgets
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(messageVictoire);
    layout->addWidget(fermer);

    // Appliquer le layout à la boîte de dialogue
    setLayout(layout);
}
