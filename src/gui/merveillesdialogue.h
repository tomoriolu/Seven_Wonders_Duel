#ifndef MERVEILLESDIALOGUE_H
#define MERVEILLESDIALOGUE_H

#include <QDialog>
#include <QPushButton>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QLabel>
#include <vector>
#include "joueur.h"
#include "merveille.h"

class MerveillesDialogue : public QDialog {
    Q_OBJECT

public:
    explicit MerveillesDialogue(Joueur* joueur1, Joueur* joueur2, const std::vector<Merveille*>& merveilles, QWidget *parent = nullptr);

private slots:
    void handleChoisirMerveille(Joueur* joueur, Merveille* merveille);

private:
    Joueur* joueur1;
    Joueur* joueur2;
    std::vector<Merveille*> merveilles;
    QVBoxLayout* layoutJoueur1;
    QVBoxLayout* layoutJoueur2;
    QHBoxLayout* layoutMerveilles;
};

#endif // MERVEILLESDIALOGUE_H
