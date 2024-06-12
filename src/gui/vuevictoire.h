#ifndef VUEVICTOIRE_H
#define VUEVICTOIRE_H
#include <QDialog>
#include <QVBoxLayout>
#include <string>
#include <QLabel>
#include <QPushButton>
#include "joueur.h"
#include <QApplication>

class VueVictoireScientifique : public QDialog {
    Q_OBJECT

public:
    VueVictoireScientifique(Joueur* joueur, QWidget *parent = nullptr);

private:
    std::string message;
    QLabel* messageVictoire;
    QPushButton* fermer;
};

class VueVictoireMilitaire : public QDialog {
    Q_OBJECT

public:
    VueVictoireMilitaire(Joueur* joueur, QWidget *parent = nullptr);

private:
    std::string message;
    QLabel* messageVictoire;
    QPushButton* fermer;
};


#endif // VUEVICTOIRE_H
