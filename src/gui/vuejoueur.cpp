#include "vuejoueur.h"

VueJoueur::VueJoueur(Joueur* actuel, Joueur* j, QWidget *parent)
    : QWidget(parent), joueur(j), actuel(actuel)
{

    // Création du QLabel avec le texte du nom du joueur
    QLabel *label = new QLabel(QString::fromStdString(joueur->getNom()), this);
    label->setAlignment(Qt::AlignCenter);

    // Création du QPushButton avec le texte "Voir mes cartes"
    QPushButton *button = new QPushButton("Voir mes cartes", this);
    connect(button, &QPushButton::clicked, this, &VueJoueur::ouvrirVueMesCartes);

    pieces = new QLabel("Pieces");
    nbpiece = new QLCDNumber;
    nbpiece->display(pieceValue);

    // Création du QLabel pour le titre "Ressources"
    ressourcesLabel = new QLabel("Ressources", this);
    ressourcesLabel->setAlignment(Qt::AlignCenter);

    // Création des QLCDNumber et des QLabel pour les descriptions
    pierreLCD = new QLCDNumber(this);
    argileLCD = new QLCDNumber(this);
    boisLCD = new QLCDNumber(this);
    verreLCD = new QLCDNumber(this);
    papyrusLCD = new QLCDNumber(this);

    pierreLabel = new QLabel("Pierre", this);
    argileLabel = new QLabel("Argile", this);
    boisLabel = new QLabel("Bois", this);
    verreLabel = new QLabel("Verre", this);
    papyrusLabel = new QLabel("Papyrus", this);

    // Création d'un layout pour chaque ressource (label + LCD)
    QHBoxLayout *pierreLayout = new QHBoxLayout;
    pierreLayout->addWidget(pierreLabel);
    pierreLayout->addWidget(pierreLCD);

    QHBoxLayout *argileLayout = new QHBoxLayout;
    argileLayout->addWidget(argileLabel);
    argileLayout->addWidget(argileLCD);

    QHBoxLayout *boisLayout = new QHBoxLayout;
    boisLayout->addWidget(boisLabel);
    boisLayout->addWidget(boisLCD);

    QHBoxLayout *verreLayout = new QHBoxLayout;
    verreLayout->addWidget(verreLabel);
    verreLayout->addWidget(verreLCD);

    QHBoxLayout *papyrusLayout = new QHBoxLayout;
    papyrusLayout->addWidget(papyrusLabel);
    papyrusLayout->addWidget(papyrusLCD);

    // Ajout du QLabel au layout de VueJoueur
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(label);
    layout->addWidget(button);
    layout->addWidget(ressourcesLabel);
    layout->addLayout(pierreLayout);
    layout->addLayout(argileLayout);
    layout->addLayout(boisLayout);
    layout->addLayout(verreLayout);
    layout->addLayout(papyrusLayout);
    layout->addWidget(pieces);
    layout->addWidget(nbpiece);

    setLayout(layout);
}

void VueJoueur::ouvrirVueMesCartes() {
    if (!vuemescartes) {

        vuemescartes->setWindowTitle("Mes Cartes");
    }
    vuemescartes->exec();
}

std::string VueJoueur::getnomJoueur() const {
    return m_nomJoueur;
}

void VueJoueur::setActif(bool actif) {
    if (actif) {
        setStyleSheet("background-color: lightgreen;");
        cout<<"yes";
    } else {
        setStyleSheet("");
        cout<<"Non";
    }
}

void VueJoueur::refresh() {
    // Mettre à jour les pièces
    nbpiece->display(joueur->getPiece());

    // Mettre à jour les ressources
    /*pierreLCD->display(joueur->getRessource("Pierre"));
    argileLCD->display(joueur->getRessource("Argile"));
    boisLCD->display(joueur->getRessource("Bois"));
    verreLCD->display(joueur->getRessource("Verre"));
    papyrusLCD->display(joueur->getRessource("Papyrus"));*/

    // Mettre à jour le style pour indiquer le joueur actif
    setActif(joueur == actuel);
}
