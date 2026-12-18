#include <QApplication>

#include "mainwindow.h"

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    QCoreApplication::setOrganizationName(QStringLiteral("University"));
    QCoreApplication::setApplicationName(QStringLiteral("PhoneBook"));

    MainWindow window;
    window.show();
    return app.exec();
}
