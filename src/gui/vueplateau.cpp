#include "vueplateau.h"


VuePlateau::VuePlateau(Partie* partie, Plateau* plateau, QWidget *parent)
    : QWidget(parent), plateau(plateau), partie(partie)
{
    // Création du QLabel pour le nom du plateau militaire
    QLabel *nomMilitaire = new QLabel("Plateau Militaire", this);
    nomMilitaire->setAlignment(Qt::AlignCenter); // Alignement du texte au centre

    // Création de la QHBoxLayout pour le plateau militaire
    QHBoxLayout* topLayout = new QHBoxLayout;
    topLayout->addWidget(nomMilitaire);

    // Création de la QVBoxLayout principale
    QVBoxLayout* mainLayout = new QVBoxLayout(this);
    mainLayout->addLayout(topLayout);

    // Création des instances de VueJoueur
    vueJoueur1 = new VueJoueur(partie->getActuel(), partie->getJ1(), this); // Utilisez la méthode appropriée pour obtenir le joueur 1
    vueJoueur2 = new VueJoueur(partie->getActuel(), partie->getJ2(), this); // Utilisez la méthode appropriée pour obtenir le joueur 2
    mainLayout->addWidget(vueJoueur1);

    // Création de la QGridLayout pour afficher les cartes
    layoutCartes = new QGridLayout;
    mainLayout->addLayout(layoutCartes);
    mainLayout->addWidget(vueJoueur2);

    // Layout pour les jetons de progrès
    layoutJetonsProgres = new QHBoxLayout;
    mainLayout->addLayout(layoutJetonsProgres);

    // Bouton pour ouvrir la défausse
    QPushButton *button = new QPushButton("Voir la défausse", this);
    connect(button, &QPushButton::clicked, this, &VuePlateau::ouvrirDefausse);
    mainLayout->addWidget(button);

    setLayout(mainLayout);

    // Initialisation des styles des joueurs
    mettreAJourStylesJoueurs();
    refreshJoueurs();

    // Affichage des jetons de progrès
    afficherJetonsProgres();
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
            VueCarte* vueCarte = new VueCarte(carte, this);
            connect(vueCarte, &VueCarte::carteCliquee, this, &VuePlateau::handleCarteCliquee);
            layoutCartes->addWidget(vueCarte, row, col);
            col++;
            if (col == 4) { // 4 cards per row
                col = 0;
                row++;
            }
        }
    }

    // Mise à jour des styles des joueurs
    mettreAJourStylesJoueurs();
}

void VuePlateau::refreshCartes() {
    afficherCartesAge(plateau, plateau->getAge());
    refreshJoueurs();
}

void VuePlateau::handleCarteCliquee(Carte* carte) {
    ChoixDialogue* dialogue = new ChoixDialogue(carte, this);
    connect(dialogue, &ChoixDialogue::defausserCarte, this, &VuePlateau::handleDefausser);
    connect(dialogue, &ChoixDialogue::construireBatiment, this, &VuePlateau::handleConstruireBatiment);
    connect(dialogue, &ChoixDialogue::construireMerveille, this, &VuePlateau::handleConstruireMerveille);
    dialogue->exec();

    // Mise à jour des styles des joueurs après que le joueur actuel a effectué une action
    refreshJoueurs();
}

void VuePlateau::handleDefausser(Carte* carte) {
    // Logique pour défausser la carte
    // ...
    // Mise à jour des styles des joueurs
    mettreAJourStylesJoueurs();
    refreshJoueurs();
}

void VuePlateau::handleConstruireBatiment(Carte* carte) {
    bool test = carte->jouer_carte(partie->getActuel());
    if (test) {
        std::cout << "Carte Construite !" << std::endl;
        // On retire la carte du plateau, comme dans la défausse
        carte->setDetenu(true);
        plateau->retirer_carte(plateau->getAge(), carte);
    } else {
        partie->getActuel()->setPeutRejouer(true);
        std::cout << "Pas assez de ressources/pièces pour la construire, veuillez rejouer." << std::endl;
    }
    refreshCartes();

    // Mise à jour des styles des joueurs
    cout<<partie->getActuel()->getNom()<<endl;
    partie->changement_joueur();
    cout<<partie->getActuel()->getNom()<<endl;
    refreshJoueurs();
}

void VuePlateau::handleConstruireMerveille(Carte* carte) {
    // Logique pour construire une merveille
    // ...
    // Mise à jour des styles des joueurs
    mettreAJourStylesJoueurs();
    refreshJoueurs();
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

void VuePlateau::mettreAJourStylesJoueurs() {
    vueJoueur1->setActif(partie->getActuel() == partie->getJ1()); // Utilisez la méthode appropriée pour obtenir le joueur 1
    vueJoueur2->setActif(partie->getActuel() == partie->getJ2()); // Utilisez la méthode appropriée pour obtenir le joueur 2
}

void VuePlateau::refreshJoueurs() {
    vueJoueur1->refresh();
    vueJoueur2->refresh();
}

void VuePlateau::afficherJetonsProgres() {
    // Clear previous progress tokens
    while (QLayoutItem* item = layoutJetonsProgres->takeAt(0)) {
        delete item->widget();
        delete item;
    }

    // Add progress tokens to the layout
    for (Jeton_Progres* jeton : plateau->jeton_prog_total) {
        QLabel* jetonLabel = new QLabel(QString::fromStdString(jeton->getNom()), this);
        layoutJetonsProgres->addWidget(jetonLabel);
    }
}
