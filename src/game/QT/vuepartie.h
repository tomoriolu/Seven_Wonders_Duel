#ifndef VUEJOUEUR_H
#define VUEJOUEUR_H


#include <QWidget>
#include <QVBoxLayout>
#include "vuejoueur.h"
class VueJoueur;

class VuePartie : public QWidget
{
    Q_OBJECT

public:
    explicit VuePartie(QWidget *parent = nullptr);

private:
    VueJoueur* vueJoueur1;
    VueJoueur* vueJoueur2;
    QVBoxLayout* layout;
};

#endif // VUEPARTIE_H

