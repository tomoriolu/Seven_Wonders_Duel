#include <QApplication>
#include "vuepartie.h"


int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    VuePartie vuePartie;
    vuePartie.showMaximized();

    return app.exec();
}
