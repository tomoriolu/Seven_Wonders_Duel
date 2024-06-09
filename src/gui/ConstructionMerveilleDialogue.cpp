#include "ConstructionMerveilleDialogue.h"
#include <QMessageBox>
#include <QDebug>
#include <QPixmap>

ConstructionMerveilleDialogue::ConstructionMerveilleDialogue(Joueur* joueur, Partie* partie, QWidget *parent)
    : QDialog(parent), joueur(joueur), partie(partie) {

    QVBoxLayout* mainLayout = new QVBoxLayout(this);

    QLabel* label = new QLabel("Choisissez une merveille à construire:", this);
    mainLayout->addWidget(label);

    layoutMerveilles = new QVBoxLayout;
    mainLayout->addLayout(layoutMerveilles);

    afficherMerveillesNonConstruites();

    setLayout(mainLayout);
}

void ConstructionMerveilleDialogue::afficherMerveillesNonConstruites() {
    QLayoutItem* item;
    while ((item = layoutMerveilles->takeAt(0)) != nullptr) {
        delete item->widget();
        delete item;
    }

    int row = 0, col = 0;
    for (Merveille* merveille : joueur->getMerveillesPossede()) {
        if (joueur->estConstruite(merveille)) {
            ClickableLabel* label = new ClickableLabel(this);
            QPixmap pixmap(QString::fromStdString("/Users/eliot24/lo21-td2-groupe1/src/ressources/tour_de_garde.png")); //merveille->getCheminImage()
            if (pixmap.isNull()) {
                qDebug() << "Erreur : Impossible de charger l'image pour la merveille : " << QString::fromStdString(merveille->getCheminImage());
            } else {
                label->setPixmap(pixmap.scaled(100, 150)); // Redimensionnez l'image si nécessaire
            }
            connect(label, &ClickableLabel::clicked, [this, merveille]() {
                handleConstruireMerveille(merveille);
            });
            layoutMerveilles->addWidget(label, row);
            col++;
            if (col == 4) { // 4 merveilles par ligne
                col = 0;
                row++;
            }
        }
    }
}

void ConstructionMerveilleDialogue::handleConstruireMerveille(Merveille* merveille) {
    if (merveille->construireMerveille(joueur)) {
        QMessageBox::information(this, "Succès", "La merveille a été construite !");
    } else {
        QMessageBox::warning(this, "Échec", "Vous n'avez pas assez de ressources pour construire cette merveille.");
    }
    accept(); // Fermer le dialogue après tentative de construction
}
