

#include "ConstructionMerveilleDialogue.h"
#include <QMessageBox>
#include <QDebug>

ConstructionMerveilleDialogue::ConstructionMerveilleDialogue(Joueur* joueur, QWidget *parent)
    : QDialog(parent), joueur(joueur) {

    QVBoxLayout* mainLayout = new QVBoxLayout(this);

    QLabel* label = new QLabel("Choisissez une merveille à construire:", this);
    mainLayout->addWidget(label);

    layoutMerveilles = new QVBoxLayout;

    // Afficher les merveilles non construites
    for (Merveille* merveille : joueur->getMerveillesPossede()) {
        QPushButton* button = new QPushButton(QString::fromStdString(merveille->getNom()), this);
        connect(button, &QPushButton::clicked, [this, merveille]() {
            handleConstruireMerveille(merveille);
        });
        layoutMerveilles->addWidget(button);
    }

    mainLayout->addLayout(layoutMerveilles);
    setLayout(mainLayout);
}

void ConstructionMerveilleDialogue::handleConstruireMerveille(Merveille* merveille) {
    if (merveille->construireMerveille(joueur)) {
        QMessageBox::information(this, "Succès", "La merveille a été construite !");
    } else {
        QMessageBox::warning(this, "Échec", "Vous n'avez pas assez de ressources pour construire cette merveille.");
    }
    accept(); // Fermer le dialogue après tentative de construction
}
