#ifndef VUEJOUEUR_H
#define VUEJOUEUR_H

#include "joueur.h"
#include <QWidget>
#include <QLabel>
#include <QVBoxLayout>
#include <QPushButton>
#include <QLCDNumber>
#include "vuemescartes.h"

class VueJoueur : public QWidget
{
    Q_OBJECT

public:
    explicit VueJoueur(Joueur* actuel, Joueur* joueur, QWidget *parent = nullptr);
    std::string getnomJoueur() const;
    void setActif(bool actif); // Modifié pour prendre un booléen
    void refresh(); // Nouvelle méthode
private slots:
    void ouvrirVueMesCartes();
private:
    Joueur* joueur;
    Joueur* actuel;

    QPushButton *button;
    VueMesCartes *vuemescartes;
    std::string m_nomJoueur;

    QLabel* pieces; // texte "Score"
    QLCDNumber* nbpiece; // affichage du score
    int pieceValue=0; //nb pièces actuel
    // Ajoutez les widgets nécessaires pour les ressources
    QLabel *ressourcesLabel;
    QLCDNumber *pierreLCD;
    QLCDNumber *argileLCD;
    QLCDNumber *boisLCD;
    QLCDNumber *verreLCD;
    QLCDNumber *papyrusLCD;
    QLabel *pierreLabel;
    QLabel *argileLabel;
    QLabel *boisLabel;
    QLabel *verreLabel;
    QLabel *papyrusLabel;
    int pierreValue=0;
    int argileValue=0;
    int boisValue=0;
    int verreValue=0;
    int papyrusValue=0;

};

#endif // VUEJOUEUR_H
