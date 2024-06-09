#ifndef VUEJOUEUR_H
#define VUEJOUEUR_H

#include <QWidget>
#include <QLabel>
#include <QPushButton>
#include <QLCDNumber>
#include <QHBoxLayout>
#include <QVBoxLayout>
#include <QDialog>
#include "joueur.h"

class VueJoueur : public QWidget {
    Q_OBJECT

public:
    VueJoueur(Partie* partie,Joueur* joueur, QWidget *parent = nullptr);
    std::string getnomJoueur() const;
    void setActif(bool actif);
    void refresh();

private slots:
    void ouvrirVueMesCartes();

private:
    Partie* partie;
    Joueur* joueur;
    QLabel* pieces;
    QLCDNumber* nbpiece;
    QLabel* ressourcesLabel;
    QLCDNumber* argileLCD;
    QLCDNumber* boisLCD;
    QLCDNumber* verreLCD;
    QLCDNumber* papyrusLCD;
    QLabel* argileLabel;
    QLabel* boisLabel;
    QLabel* verreLabel;
    QLabel* papyrusLabel;
    QDialog* vuemescartes = nullptr;
};

#endif // VUEJOUEUR_H
