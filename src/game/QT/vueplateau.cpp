#include <QLabel>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include "vueplateau.h"

VuePlateau::VuePlateau(QWidget *parent)
    : QWidget(parent)
{
    setContentsMargins(4, 4, 4, 4);

    // Création du QLabel pour le nom du plateau militaire
    QLabel *nomMilitaire = new QLabel("Plateau Militaire", this);
    nomMilitaire->setAlignment(Qt::AlignCenter); // Alignement du texte au centre

    // Création du QVBoxLayout pour envelopper le plateau militaire
    QVBoxLayout* plateauMilitaireLayout = new QVBoxLayout;
    plateauMilitaireLayout->addWidget(nomMilitaire);

    // Création du QWidget pour le plateau militaire
    QWidget *plateauMilitaire = new QWidget(this);
    plateauMilitaireLayout->addWidget(plateauMilitaire); // Définition du layout pour le QWidget

    // Création du QLabel pour le titre "Plateau"
    QLabel *label = new QLabel("Plateau", this);
    label->setAlignment(Qt::AlignCenter); // Alignement du texte au centre

    // Création du QHBoxLayout pour envelopper le plateau militaire et le label "Plateau"
    QHBoxLayout* layout = new QHBoxLayout(this);
    layout->addWidget(plateauMilitaire);
    layout->addSpacing(20); // Espacement entre les deux
    layout->addWidget(label);

}
