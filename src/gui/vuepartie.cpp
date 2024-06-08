#include "vuepartie.h"
#include "partie.h"

#include "merveillesdialogue.h"


#include "vuepartie.h"

VuePartie::VuePartie(Partie* partie, QWidget *parent)
    : QWidget(parent), partie(partie)
{
    // Create the menu bar
    menuBar = new QMenuBar(this);
    menuPartie = new QMenu("Menu", this);
    actionNouvellePartie2J = new QAction("2 joueurs", this);
    actionNouvellePartie1J = new QAction("1 joueur", this);

    menuPartie->addAction(actionNouvellePartie2J);
    menuPartie->addAction(actionNouvellePartie1J);

    menuBar->addMenu(menuPartie);

    connect(actionNouvellePartie2J, &QAction::triggered, this, &VuePartie::nouvellePartie2J);
    connect(actionNouvellePartie1J, &QAction::triggered, this, &VuePartie::nouvellePartie1J);

    // Create a layout for the main widget that includes the menu bar
    QVBoxLayout *mainLayout = new QVBoxLayout(this);
    mainLayout->setMenuBar(menuBar);

    // Initial layout setup before asking player names
    setLayout(mainLayout);
}
void VuePartie::nouvellePartie1J()
{
    demanderNomJoueur();

    // Create instances of VueJoueur
    vueJoueur1 = new VueJoueur(nomJoueur1, this);
    vueJoueur2 = new VueJoueur(nomJoueur2, this);

    // Distribution des merveilles
    std::vector<Merveille*> merveilles = partie->getPlateau()->getListe_merveilles();
    MerveillesDialogue dialogue(partie->getJ1(), partie->getJ2(), merveilles, this);
    dialogue.exec();

    plateau = new VuePlateau(partie, partie->getPlateau(), this);

    plateau->afficherCartesAge(partie->getPlateau(), AGE::AGE1);

    QFrame *frameJoueur1 = new QFrame(this);
    frameJoueur1->setFrameStyle(QFrame::Box | QFrame::Raised);
    frameJoueur1->setMaximumSize(600, 500);
    QVBoxLayout *layoutJoueur1 = new QVBoxLayout(frameJoueur1);
    layoutJoueur1->addWidget(vueJoueur1);

    QFrame *framePlateau = new QFrame(this);
    framePlateau->setFrameStyle(QFrame::Box | QFrame::Raised);
    QVBoxLayout *layoutPlateau = new QVBoxLayout(framePlateau);
    layoutPlateau->addWidget(plateau);

    QFrame *frameJoueur2 = new QFrame(this);
    frameJoueur2->setFrameStyle(QFrame::Box | QFrame::Raised);
    frameJoueur2->setMaximumSize(600, 500);
    QVBoxLayout *layoutJoueur2 = new QVBoxLayout(frameJoueur2);
    layoutJoueur2->addWidget(vueJoueur2);

    // Clear the existing layout and add the new widgets
    QVBoxLayout *mainLayout = qobject_cast<QVBoxLayout*>(this->layout());
    if (mainLayout) {
        QLayoutItem *item;
        while ((item = mainLayout->takeAt(0)) != nullptr) {
            delete item->widget();
            delete item;
        }
        mainLayout->addWidget(frameJoueur1);
        mainLayout->addWidget(framePlateau);
        mainLayout->addWidget(frameJoueur2);
    }
    setLayout(mainLayout);
}
void VuePartie::nouvellePartie2J()
{
    demanderNomsJoueurs();

    // Create instances of VueJoueur
    vueJoueur1 = new VueJoueur(nomJoueur1, this);
    vueJoueur2 = new VueJoueur(nomJoueur2, this);

    // Distribution des merveilles
    std::vector<Merveille*> merveilles = partie->getPlateau()->getListe_merveilles();
    MerveillesDialogue dialogue(partie->getJ1(), partie->getJ2(), merveilles, this);
    dialogue.exec();

    plateau = new VuePlateau(partie, partie->getPlateau(), this);

    plateau->afficherCartesAge(partie->getPlateau(), AGE::AGE1);

    QFrame *frameJoueur1 = new QFrame(this);
    frameJoueur1->setFrameStyle(QFrame::Box | QFrame::Raised);
    frameJoueur1->setMaximumSize(600, 500);
    QVBoxLayout *layoutJoueur1 = new QVBoxLayout(frameJoueur1);
    layoutJoueur1->addWidget(vueJoueur1);

    QFrame *framePlateau = new QFrame(this);
    framePlateau->setFrameStyle(QFrame::Box | QFrame::Raised);
    QVBoxLayout *layoutPlateau = new QVBoxLayout(framePlateau);
    layoutPlateau->addWidget(plateau);

    QFrame *frameJoueur2 = new QFrame(this);
    frameJoueur2->setFrameStyle(QFrame::Box | QFrame::Raised);
    frameJoueur2->setMaximumSize(600, 500);
    QVBoxLayout *layoutJoueur2 = new QVBoxLayout(frameJoueur2);
    layoutJoueur2->addWidget(vueJoueur2);

    // Clear the existing layout and add the new widgets
    QVBoxLayout *mainLayout = qobject_cast<QVBoxLayout*>(this->layout());
    if (mainLayout) {
        QLayoutItem *item;
        while ((item = mainLayout->takeAt(0)) != nullptr) {
            delete item->widget();
            delete item;
        }
        mainLayout->addWidget(frameJoueur1);
        mainLayout->addWidget(framePlateau);
        mainLayout->addWidget(frameJoueur2);
    }
}


void VuePartie::demanderNomsJoueurs()
{
    // Demande id du joueur 1
    bool nomValide = false;

    while (!nomValide) {
        bool ok;
        QString nomJoueurQString = QInputDialog::getText(nullptr, "Entrer le nom du joueur",
                                                         "Veuillez entrer le nom du joueur:", QLineEdit::Normal,
                                                         QString::fromStdString(nomJoueur1), &ok);
        if (!ok) {
            QMessageBox::warning(nullptr, "Aucun nom entré",
                                 "Aucun nom de joueur n'a été entré. L'application va se fermer.");
            exit(EXIT_FAILURE);
        }
        nomJoueur1 = nomJoueurQString.toStdString();
        if (!nomJoueur1.empty()) {
            nomValide = true;
        } else {
            QMessageBox::warning(nullptr, "Nom invalide",
                                 "Le nom du joueur ne peut pas être vide. Veuillez entrer un nom valide.");
        }
    }

    // Demande id du joueur 2
    bool nomValidebis = false;

    while (!nomValidebis) {
        bool ok;
        QString nomJoueurQString = QInputDialog::getText(nullptr, "Entrer le nom du joueur",
                                                         "Veuillez entrer le nom du joueur:", QLineEdit::Normal,
                                                         QString::fromStdString(nomJoueur2), &ok);
        if (!ok) {
            QMessageBox::warning(nullptr, "Aucun nom entré",
                                 "Aucun nom de joueur n'a été entré. L'application va se fermer.");
            exit(EXIT_FAILURE);
        }
        nomJoueur2 = nomJoueurQString.toStdString();
        if (!nomJoueur2.empty()) {
            nomValidebis = true;
        } else {
            QMessageBox::warning(nullptr, "Nom invalide",
                                 "Le nom du joueur ne peut pas être vide. Veuillez entrer un nom valide.");
        }
    }
}


void VuePartie::demanderNomJoueur()
{
    // Demande id du joueur 1
    bool nomValide = false;

    while (!nomValide) {
        bool ok;
        QString nomJoueurQString = QInputDialog::getText(nullptr, "Entrer le nom du joueur",
                                                         "Veuillez entrer le nom du joueur:", QLineEdit::Normal,
                                                         QString::fromStdString(nomJoueur1), &ok);
        if (!ok) {
            QMessageBox::warning(nullptr, "Aucun nom entré",
                                 "Aucun nom de joueur n'a été entré. L'application va se fermer.");
            exit(EXIT_FAILURE);
        }
        nomJoueur1 = nomJoueurQString.toStdString();
        if (!nomJoueur1.empty()) {
            nomValide = true;
        } else {
            QMessageBox::warning(nullptr, "Nom invalide",
                                 "Le nom du joueur ne peut pas être vide. Veuillez entrer un nom valide.");
        }
    }

    nomJoueur2 = "Bot 7 Wonders";
}




