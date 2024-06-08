#ifndef VUEPLATEAU_H
#define VUEPLATEAU_H

#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QGridLayout>
#include <QPainter>
#include <QPaintEvent>
#include <vector>
#include "plateau.h"
#include "vuecarte.h"
#include "vuejoueur.h"
#include "vuedefausse.h"
#include "choixdialogue.h"

class VuePlateau : public QWidget {
    Q_OBJECT

public:
    explicit VuePlateau(Partie* partie, Plateau* plateau, QWidget *parent = nullptr);
    void afficherCartesAge(Plateau* plateau, AGE age);

protected:
    void paintEvent(QPaintEvent *event) override;  // Déclaration de paintEvent

private slots:
    void handleCarteCliquee(Carte* carte);
    void handleDefausser(Carte* carte);
    void handleConstruireBatiment(Carte* carte);
    void handleConstruireMerveille(Carte* carte);
    void ouvrirDefausse();
    void refreshCartes();

private:
    VueJoueur* vueJoueur1;
    VueJoueur* vueJoueur2;
    QGridLayout* layoutCartes;
    VueDefausse* vuedefausse = nullptr;
    Plateau* plateau;
    Partie* partie;
    void refreshJoueurs();
};

#endif // VUEPLATEAU_H
