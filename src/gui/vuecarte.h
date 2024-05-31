#ifndef VUECARTE_H
#define VUECARTE_H

#include <QWidget>
#include <QPainter>

class VueCarte {
public:
    VueCarte(const QString& nom, const QPixmap& image);
    void draw(QPainter *painter, int x, int y) const;

private:
    QString nom;
    QPixmap image;
};

#endif // VUECARTE_H
