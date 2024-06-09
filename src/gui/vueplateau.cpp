#include "vueplateau.h"
#include <QPaintEvent>
#include "partie.h"
#include "vuejoueur.h"

VuePlateau::VuePlateau(Partie* partie, Plateau* plateau, QWidget *parent)
    : QWidget(parent), plateau(plateau), partie(partie), vuedefausse(nullptr)
{
    vueJoueur1 = new VueJoueur(partie->getJ1(), this);
    vueJoueur2 = new VueJoueur(partie->getJ2(), this);

    QFrame *frameJoueur1 = new QFrame(this);
    frameJoueur1->setFrameStyle(QFrame::Box | QFrame::Raised);
    frameJoueur1->setMaximumSize(600, 500);
    QVBoxLayout *layoutJoueur1 = new QVBoxLayout(frameJoueur1);
    layoutJoueur1->addWidget(vueJoueur1);

    QFrame *frameJoueur2 = new QFrame(this);
    frameJoueur2->setFrameStyle(QFrame::Box | QFrame::Raised);
    frameJoueur2->setMaximumSize(600, 500);
    QVBoxLayout *layoutJoueur2 = new QVBoxLayout(frameJoueur2);
    layoutJoueur2->addWidget(vueJoueur2);


    // Création du QLabel pour le nom du plateau militaire
    QLabel *nomMilitaire = new QLabel("Plateau Militaire", this);
    nomMilitaire->setAlignment(Qt::AlignCenter); // Alignement du texte au centre

    // Création de la QHBoxLayout pour le plateau militaire
    QHBoxLayout* topLayout = new QHBoxLayout;
    topLayout->addWidget(nomMilitaire);

    // Création de la QVBoxLayout principale
    QVBoxLayout* mainLayout = new QVBoxLayout(this);
    mainLayout->addLayout(topLayout);

    mainLayout->addWidget(frameJoueur1);

    // Création de la QGridLayout pour afficher les cartes
    layoutCartes = new QGridLayout;
    mainLayout->addLayout(layoutCartes);

    // Bouton pour ouvrir la défausse
    QPushButton *button = new QPushButton("Voir la défausse", this);
    connect(button, &QPushButton::clicked, this, &VuePlateau::ouvrirDefausse);
    mainLayout->addWidget(button);

    mainLayout->addWidget(frameJoueur2);

    setLayout(mainLayout);
}

void VuePlateau::afficherCartesAge(Plateau* plateau, AGE age) {
    this->plateau = plateau;

    // Clear previous cards
    while (QLayoutItem* item = layoutCartes->takeAt(0)) {
        delete item->widget();
        delete item;
    }

    // Get the cards for the specified age
    std::vector<Carte*> cartes;
    if (age == AGE::AGE1) {
        cartes = plateau->getCartesAgeI();
    } else if (age == AGE::AGE2) {
        cartes = plateau->getCartesAgeII();
    } else if (age == AGE::AGE3) {
        cartes = plateau->getCartesAgeIII();
    }

    // Display the cards in the grid layout
    int row = 0, col = 0;
    for (Carte* carte : cartes) {
        if (!carte->getDetenu()) {  // Vérifiez si la carte n'est pas détenue
            QLabel* label = new QLabel(this);
            QPixmap pixmap(QString::fromStdString(carte->getPngPath()));
            label->setPixmap(pixmap.scaled(100, 150)); // Redimensionnez l'image si nécessaire
            layoutCartes->addWidget(label, row, col);
            col++;
            if (col == 4) { // 4 cards per row
                col = 0;
                row++;
            }
        }
    }

}

void VuePlateau::refreshCartes() {
    afficherCartesAge(plateau, plateau->getAge());
}

void VuePlateau::handleCarteCliquee(Carte* carte) {
    ChoixDialogue* dialogue = new ChoixDialogue(carte, this);
    connect(dialogue, &ChoixDialogue::defausserCarte, this, &VuePlateau::handleDefausser);
    connect(dialogue, &ChoixDialogue::construireBatiment, this, &VuePlateau::handleConstruireBatiment);
    connect(dialogue, &ChoixDialogue::construireMerveille, this, &VuePlateau::handleConstruireMerveille);
    dialogue->exec();
}

void VuePlateau::handleDefausser(Carte* carte) {
    // Logique pour défausser la carte
    // ...
}

void VuePlateau::handleConstruireBatiment(Carte* carte) {
    bool test = carte->jouer_carte(partie->getActuel());
    if (test){
        cout << "Carte Construite !" << endl;
        //On retire la carte du plateau,comme dans la defausse
        carte->setDetenu(true);
        plateau->retirer_carte(plateau->getAge(), carte);
        refreshJoueurs();
        partie->changement_joueur();
    }
    else{
        partie->getActuel()->setPeutRejouer(true);
        std::cout << "Pas assez de ressources/piece pour la construire, veuillez rejouer." << std::endl;
    }
    refreshCartes();
}

void VuePlateau::handleConstruireMerveille(Carte* carte) {
    // Logique pour construire une merveille
    // ...
}

void VuePlateau::paintEvent(QPaintEvent *event) {
    QWidget::paintEvent(event); // Appel à la fonction de base

    QPainter painter(this);
    // Ajoutez ici le code pour dessiner des éléments supplémentaires sur le plateau
}

void VuePlateau::ouvrirDefausse() {
    if (!vuedefausse) {
        vuedefausse = new VueDefausse(this);
    }
    vuedefausse->exec();
}

void VuePlateau::refreshJoueurs() {
    vueJoueur1->refresh();
    vueJoueur2->refresh();
}
