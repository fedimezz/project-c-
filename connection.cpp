#include "connection.h"
#include <QSqlError>
#include <QDebug>

Connection::Connection() {}
Connection::~Connection() {
    if (db.isOpen())
        db.close();
}

Connection& Connection::createInstance() {
    static Connection instance;
    return instance;
}

bool Connection::createConnection() {
    db = QSqlDatabase::addDatabase("QODBC");
    db.setDatabaseName("OracleXE"); // this is your DSN name
    db.setUserName("fedii");
    db.setPassword("esprit18");

    if (!db.open()) {
        qDebug() << "❌ Oracle connection error:" << db.lastError().text();
        return false;
    }

    qDebug() << "✅ Oracle connection successful!";
    return true;
}
