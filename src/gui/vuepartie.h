#ifndef VUEPARTIE_H
#define VUEPARTIE_H

#include <QWidget>
#include <QVBoxLayout>
#include <QInputDialog>
#include <QMessageBox>
#include <QMenuBar>
#include <QAction>
#include "vuejoueur.h"
#include "vueplateau.h"

class VuePartie : public QWidget
{
    Q_OBJECT

public:
    explicit VuePartie(Partie* partie, QWidget *parent = nullptr);

private slots:
    void nouvellePartie2J();
    //void nouvellePartie1J();

    void afficherEcranDemarrage() ;
    void lancerPartie() ;

private:
    void demanderNomsJoueurs();
    void demanderNomJoueur();
    Partie* partie;
    VuePlateau* plateau;
    QMenuBar* menuBar;
    QMenu* menuPartie;
    QAction* actionNouvellePartie2J;
    QAction* actionNouvellePartie1J;

    std::string nomJoueur1;
    std::string nomJoueur2;
};
#endif // VUEPARTIE_H
