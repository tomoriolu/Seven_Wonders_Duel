#include "vuevictoire.h"
#include <QApplication>

VueVictoireScientifique::VueVictoireScientifique(Joueur* joueur, QWidget *parent)
    : QDialog(parent), message("Le joueur " + joueur->getNom() + " a gagné par victoire scientifique !")
{
    messageVictoire = new QLabel(QString::fromStdString(message), this);
    fermer = new QPushButton("Quitter", this);
    relancer = new QPushButton("Relancer", this);

    connect(fermer, &QPushButton::clicked, this, &VueVictoireScientifique::quitterPartie);

    // Utiliser un layout pour organiser les widgets
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(messageVictoire);
    layout->addWidget(relancer);
    layout->addWidget(fermer);

    // Appliquer le layout à la boîte de dialogue
    setLayout(layout);
}

VueVictoireMilitaire::VueVictoireMilitaire(Joueur* joueur, QWidget *parent)
    : QDialog(parent), message("Le joueur " + joueur->getNom() + " a gagné par victoire Militaire !")
{
    messageVictoire = new QLabel(QString::fromStdString(message), this);
    fermer = new QPushButton("Quitter", this);
    relancer = new QPushButton("Relancer", this);

    connect(fermer, &QPushButton::clicked, this, &VueVictoireMilitaire::quitterPartie);

    // Utiliser un layout pour organiser les widgets
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(messageVictoire);
    layout->addWidget(relancer);
    layout->addWidget(fermer);

    // Appliquer le layout à la boîte de dialogue
    setLayout(layout);
}

VueVictoireNormale::VueVictoireNormale(Joueur* joueur, QWidget *parent)
    : QDialog(parent), message("Le joueur " + joueur->getNom() + " a gagné par points de victoire !")
{
    messageVictoire = new QLabel(QString::fromStdString(message), this);
    fermer = new QPushButton("Quitter", this);
    relancer = new QPushButton("Relancer", this);

    connect(fermer, &QPushButton::clicked, this, &VueVictoireNormale::quitterPartie);

    // Utiliser un layout pour organiser les widgets
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(messageVictoire);
    layout->addWidget(relancer);
    layout->addWidget(fermer);

    // Appliquer le layout à la boîte de dialogue
    setLayout(layout);
}

