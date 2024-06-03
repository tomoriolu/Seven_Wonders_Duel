#include "merveillesdialogue.h"

MerveillesDialogue::MerveillesDialogue(Joueur* joueur1, Joueur* joueur2, const std::vector<Merveille*>& merveilles, QWidget *parent)
    : QDialog(parent), joueur1(joueur1), joueur2(joueur2), merveilles(merveilles)
{
    QVBoxLayout* mainLayout = new QVBoxLayout(this);

    QLabel* labelJoueur1 = new QLabel(QString::fromStdString(joueur1->getNom()), this);
    layoutJoueur1 = new QVBoxLayout;
    layoutJoueur1->addWidget(labelJoueur1);

    QLabel* labelJoueur2 = new QLabel(QString::fromStdString(joueur2->getNom()), this);
    layoutJoueur2 = new QVBoxLayout;
    layoutJoueur2->addWidget(labelJoueur2);

    layoutMerveilles = new QHBoxLayout;

    for (Merveille* merveille : merveilles) {
        QPushButton* button = new QPushButton(QString::fromStdString(merveille->getNom()), this);
        connect(button, &QPushButton::clicked, [this, merveille, joueur1, joueur2]() {
            handleChoisirMerveille(joueur1, merveille);  // Joueur 1 choisit d'abord
        });
        layoutMerveilles->addWidget(button);
    }

    mainLayout->addLayout(layoutJoueur1);
    mainLayout->addLayout(layoutJoueur2);
    mainLayout->addLayout(layoutMerveilles);

    setLayout(mainLayout);
}

void MerveillesDialogue::handleChoisirMerveille(Joueur* joueur, Merveille* merveille) {
    joueur->distribuer_merveille(merveille);

    QPushButton* button = qobject_cast<QPushButton*>(sender());
    if (button) {
        button->setDisabled(true);  // Désactiver le bouton après choix
    }

    // Change to next player
    if (joueur == joueur1) {
        joueur = joueur2;
    } else {
        joueur = joueur1;
    }
}
