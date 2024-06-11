#ifndef MERVEILLESDIALOGUE_H
#define MERVEILLESDIALOGUE_H

#include <QDialog>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <vector>
#include "joueur.h"
#include "merveille.h"
#include "partie.h"
#include "clickableLabel.h"

class MerveillesDialogue : public QDialog {
    Q_OBJECT

public:
    MerveillesDialogue(Joueur* joueur1, Joueur* joueur2, const std::vector<Merveille*>& merveilles, Partie* partie, QWidget *parent = nullptr);

private slots:
    void handleChoisirMerveille(Merveille* merveille, ClickableLabel* label);

private:
    void initialiserSetsMerveilles();
    void afficherSetMerveilles(const std::vector<Merveille*>& set);
    void mettreAJourLayoutMerveilles();

    Joueur* joueur1;
    Joueur* joueur2;
    Joueur* joueurActuel;
    std::vector<Merveille*> merveilles;
    std::vector<Merveille*> set_1_merveille;
    std::vector<Merveille*> set_2_merveille;
    int choixRestants;
    int choixTotal;
    int setActuel;
    Partie* partie;

    QVBoxLayout* layoutJoueur1;
    QVBoxLayout* layoutJoueur2;
    QHBoxLayout* layoutMerveilles;
    QLabel* labelJoueur1;
    QLabel* labelJoueur2;
};

#endif // MERVEILLESDIALOGUE_H
