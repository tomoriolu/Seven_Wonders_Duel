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
#include <QSlider>
#include <QPainter>
#include <QStyle>

#include "plateau.h"
#include "vuecarte.h"
#include "vuejoueur.h"
#include "vuedefausse.h"
#include "choixdialogue.h"
#include "ConstructionMerveilleDialogue.h"

class CustomSlider : public QSlider
{
    Q_OBJECT

public:
    explicit CustomSlider(QWidget *parent = nullptr);

protected:
    void paintEvent(QPaintEvent *event) override;
};

class ClickableLabel : public QLabel
{
    Q_OBJECT

public:
    explicit ClickableLabel(QWidget* parent = Q_NULLPTR, Qt::WindowFlags f = Qt::WindowFlags());
    ~ClickableLabel();

signals:
    void clicked();

protected:
    void mousePressEvent(QMouseEvent* event) override;
};

class VuePlateau : public QWidget {
    Q_OBJECT

public:
    explicit VuePlateau(Partie* partie, Plateau* plateau, QWidget *parent = nullptr);
    void afficherCartesAge(Plateau* plateau, AGE age);
    VueJoueur* getvueJoueur1(){return vueJoueur1;}
    VueJoueur* getvueJoueur2(){return vueJoueur1;}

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
    CustomSlider *plateauMilitaire;
    Partie* partie;
    void refreshJoueurs();
    void updatePlateauMilitaire();
};

#endif // VUEPLATEAU_H

