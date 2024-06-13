#ifndef VUEVICTOIRE_H
#define VUEVICTOIRE_H

#include <QDialog>
#include <QLabel>
#include <QPushButton>
#include <QVBoxLayout>
#include "joueur.h"

class VueVictoireScientifique : public QDialog {
    Q_OBJECT

public:
    VueVictoireScientifique(Joueur* joueur, QWidget *parent = nullptr);

signals:
    void quitterPartie();

private:
    QLabel* messageVictoire;
    QPushButton* fermer;
    QPushButton* relancer;
    std::string message;
};

class VueVictoireMilitaire : public QDialog {
    Q_OBJECT

public:
    VueVictoireMilitaire(Joueur* joueur, QWidget *parent = nullptr);

signals:
    void quitterPartie();

private:
    QLabel* messageVictoire;
    QPushButton* fermer;
    QPushButton* relancer;
    std::string message;
};

class VueVictoireNormale : public QDialog {
    Q_OBJECT

public:
    VueVictoireNormale(Joueur* joueur, QWidget *parent = nullptr);

signals:
    void quitterPartie();

private:
    QLabel* messageVictoire;
    QPushButton* fermer;
    QPushButton* relancer;
    std::string message;
};

#endif // VUEVICTOIRE_H
