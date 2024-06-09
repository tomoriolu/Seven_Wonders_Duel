#ifndef CONSTRUCTIONMERVEILLE_H
#define CONSTRUCTIONMERVEILLE_H

#include <QDialog>
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <vector>
#include "joueur.h"
#include "merveille.h"
#include "partie.h"
#include "clickablelabel.h"

class ConstructionMerveilleDialogue : public QDialog {
    Q_OBJECT

public:
    explicit ConstructionMerveilleDialogue(Joueur* joueur, Partie* partie, QWidget *parent = nullptr);

private slots:
    void handleConstruireMerveille(Merveille* merveille);

private:
    Joueur* joueur;
    Partie* partie;
    QVBoxLayout* layoutMerveilles;

    void afficherMerveillesNonConstruites();
};

#endif // CONSTRUCTIONMERVEILLE_H
