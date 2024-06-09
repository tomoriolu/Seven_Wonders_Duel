#ifndef CONSTRUCTIONMERVEILLEDIALOGUE_H
#define CONSTRUCTIONMERVEILLEDIALOGUE_H

#include <QDialog>
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include "joueur.h"
#include "merveille.h"

class ConstructionMerveilleDialogue : public QDialog {
    Q_OBJECT

public:
    explicit ConstructionMerveilleDialogue(Joueur* joueur, QWidget *parent = nullptr);

private slots:
    void handleConstruireMerveille(Merveille* merveille);

private:
    Joueur* joueur;
    QVBoxLayout* layoutMerveilles;
};

#endif
