#include "vuemerveille.h"
#include <QDebug>

VueMerveille::VueMerveille(Joueur* joueur, QWidget *parent)
    : QDialog(parent), joueur(joueur)
{
    setWindowTitle("Mes Merveilles");

    layoutMerveilles = new QVBoxLayout(this);

    // Afficher les noms des merveilles possédées
    for (Merveille* merveille : joueur->getMerveillesPossede()) {
        if (!joueur->estConstruite(merveille)) {
            QLabel* merveilleLabel = new QLabel(QString::fromStdString(merveille->getNom()), this);
            layoutMerveilles->addWidget(merveilleLabel);
        }
    }

    setLayout(layoutMerveilles);
}
