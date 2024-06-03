#include "vuepartie.h"
#include "partie.h"

#include "merveillesdialogue.h"


VuePartie::VuePartie(Partie* partie, QWidget *parent)
    : QWidget(parent), partie(partie)
{

    //Demande id du joueur 1
    std::string nomJoueur1;
    bool nomValide = false;

    while (!nomValide) {
        // Afficher une boîte de dialogue d'entrée pour demander le nom du joueur
        bool ok;
        QString nomJoueurQString = QInputDialog::getText(nullptr, "Entrer le nom du joueur",
                                                         "Veuillez entrer le nom du joueur:", QLineEdit::Normal,
                                                         QString::fromStdString(nomJoueur1), &ok);
        if (!ok) {
            // Si l'utilisateur annule, afficher un avertissement et quitter
            QMessageBox::warning(nullptr, "Aucun nom entré",
                                 "Aucun nom de joueur n'a été entré. L'application va se fermer.");
            exit(EXIT_FAILURE);
        }

        // Convertir QString en std::string
        nomJoueur1 = nomJoueurQString.toStdString();

        if (!nomJoueur1.empty()) {
            // Vérifier si un nom a été saisi
            nomValide = true;
        } else {
            // Si aucun nom n'a été saisi, afficher un avertissement
            QMessageBox::warning(nullptr, "Nom invalide",
                                 "Le nom du joueur ne peut pas être vide. Veuillez entrer un nom valide.");
        }
    }


    //Demande id du joueur 2
    std::string nomJoueur2;
    bool nomValidebis = false;

    while (!nomValidebis) {
        // Afficher une boîte de dialogue d'entrée pour demander le nom du joueur
        bool ok;
        QString nomJoueurQString = QInputDialog::getText(nullptr, "Entrer le nom du joueur",
                                                         "Veuillez entrer le nom du joueur:", QLineEdit::Normal,
                                                         QString::fromStdString(nomJoueur2), &ok);
        if (!ok) {
            // Si l'utilisateur annule, afficher un avertissement et quitter
            QMessageBox::warning(nullptr, "Aucun nom entré",
                                 "Aucun nom de joueur n'a été entré. L'application va se fermer.");
            exit(EXIT_FAILURE);
        }

        // Convertir QString en std::string
        nomJoueur2 = nomJoueurQString.toStdString();

        if (!nomJoueur2.empty()) {
            // Vérifier si un nom a été saisi
            nomValidebis = true;
        } else {
            // Si aucun nom n'a été saisi, afficher un avertissement
            QMessageBox::warning(nullptr, "Nom invalide",
                                 "Le nom du joueur ne peut pas être vide. Veuillez entrer un nom valide.");
        }
    }



    // Create instances of VueJoueur
    vueJoueur1 = new VueJoueur(nomJoueur1,this);
    vueJoueur2 = new VueJoueur(nomJoueur2,this);

    // Distribution des merveilles
    std::vector<Merveille*> merveilles = partie->getPlateau()->getListe_merveilles();
    MerveillesDialogue dialogue(partie->getJ1(), partie->getJ2(), merveilles, this);
    dialogue.exec();

    plateau = new VuePlateau(partie, partie->getPlateau(), this);

    plateau->afficherCartesAge(partie->getPlateau(), AGE::AGE1);

    QFrame *frameJoueur1 = new QFrame(this);
    frameJoueur1->setFrameStyle(QFrame::Box | QFrame::Raised);
    QVBoxLayout *layoutJoueur1 = new QVBoxLayout(frameJoueur1);
    layoutJoueur1->addWidget(vueJoueur1);

    QFrame *framePlateau = new QFrame(this);
    framePlateau->setFrameStyle(QFrame::Box | QFrame::Raised);
    QVBoxLayout *layoutPlateau = new QVBoxLayout(framePlateau);
    layoutPlateau->addWidget(plateau);

    QFrame *frameJoueur2 = new QFrame(this);
    frameJoueur2->setFrameStyle(QFrame::Box | QFrame::Raised);
    QVBoxLayout *layoutJoueur2 = new QVBoxLayout(frameJoueur2);
    layoutJoueur2->addWidget(vueJoueur2);

    // Create a vertical layout to organize the views
    QVBoxLayout *layout = new QVBoxLayout(this);
    layout->addWidget(frameJoueur1);
    layout->addWidget(framePlateau);
    layout->addWidget(frameJoueur2);
    setLayout(layout);
}
