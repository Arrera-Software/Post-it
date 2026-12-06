#include "gui/postit/postitgui.h"

#include <QApplication>

int main(int argc, char *argv[])
{
#ifdef Q_OS_LINUX
    qunsetenv("QT_QPA_PLATFORMTHEME");
    qputenv("QT_QPA_PLATFORMTHEME", "xdgdesktopportal");
#endif

    QApplication a(argc, argv);
    QApplication::setStyle(QStringLiteral("fusion"));
    QCoreApplication::setOrganizationName(QStringLiteral("Arrera Software"));
    QCoreApplication::setApplicationName(QStringLiteral("Arrera Post-it"));
    QCoreApplication::setApplicationVersion(QStringLiteral(VERSION));

    PostitGui w;
    w.show();

    return a.exec();
}
