#include "mainwindow.h"
#include "connection.h"
#include <QApplication>
#include <QMessageBox>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    Connection& conn = Connection::createInstance();
    if (!conn.createConnection()) {
        QMessageBox::critical(nullptr, "Erreur", "Impossible d'ouvrir la base de données !");
        return -1;
    }

    MainWindow w;
    w.show();
    return a.exec();
}
