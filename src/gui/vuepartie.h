#ifndef VUEPARTIE_H
#define VUEPARTIE_H

#include <QWidget>
#include <QVBoxLayout>
#include <QInputDialog>
#include <QMessageBox>
#include "vuejoueur.h"
#include "vueplateau.h"

class VuePartie : public QWidget
{
    Q_OBJECT

public:
    explicit VuePartie(Partie* partie, QWidget *parent = nullptr);
private:
    VueJoueur* vueJoueur1;
    VueJoueur* vueJoueur2;
    VuePlateau* plateau;
    Partie* partie;  // Référence à l'objet Partie
};

#endif // VUEPARTIE_H
