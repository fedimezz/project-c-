#include "appareil.h"
#include <QSqlQuery>
#include <QSqlQueryModel>
#include <QVariant>
#include <QObject>

Appareil::Appareil() {
    id_appareil = 0;
    nom = "";
    categorie = "";
    qt_dispo = 0;
    date = QDate::currentDate();
}

Appareil::Appareil(int id_appareil, QString nom, QString categorie, int qt_dispo, QDate date) {
    this->id_appareil = id_appareil;
    this->nom = nom;
    this->categorie = categorie;
    this->qt_dispo = qt_dispo;
    this->date = date;
}

// ========== GETTERS ==========
int Appareil::getId() const { return id_appareil; }
QString Appareil::getNom() const { return nom; }
QString Appareil::getCategorie() const { return categorie; }
int Appareil::getQtDispo() const { return qt_dispo; }
QDate Appareil::getDate() const { return date; }

// ========== SETTERS ==========
void Appareil::setId(int id) { id_appareil = id; }
void Appareil::setNom(QString n) { nom = n; }
void Appareil::setCategorie(QString c) { categorie = c; }
void Appareil::setQtDispo(int qt) { qt_dispo = qt; }
void Appareil::setDate(QDate d) { date = d; }

// ========== AJOUTER ==========
bool Appareil::ajouter() {
    QSqlQuery query;
    query.prepare("INSERT INTO APPAREIL (ID, NOM, CATEGORIE, QUANTITE, DATE_ACHAT) "
                  "VALUES (:id, :nom, :categorie, :qt, :date)");
    query.bindValue(":id", id_appareil);
    query.bindValue(":nom", nom);
    query.bindValue(":categorie", categorie);
    query.bindValue(":qt", qt_dispo);
    query.bindValue(":date", date);
    return query.exec();
}


// ========== SUPPRIMER ==========
bool Appareil::supprimer(int id) {
    QSqlQuery query;
    query.prepare("DELETE FROM APPAREIL WHERE ID = :id");
    query.bindValue(":id", id);
    return query.exec();
}


// ========== MODIFIER ==========
bool Appareil::modifier() {
    QSqlQuery query;
    query.prepare("UPDATE APPAREIL "
                  "SET NOM = :nom, CATEGORIE = :categorie, QUANTITE = :qt, DATE_ACHAT = :date "
                  "WHERE ID = :id");
    query.bindValue(":id", id_appareil);
    query.bindValue(":nom", nom);
    query.bindValue(":categorie", categorie);
    query.bindValue(":qt", qt_dispo);
    query.bindValue(":date", date);
    return query.exec();
}


// ========== AFFICHER ==========
QSqlQueryModel* Appareil::afficher() {
    QSqlQueryModel* model = new QSqlQueryModel();
    model->setQuery("SELECT ID, NOM, CATEGORIE, QUANTITE, DATE_ACHAT FROM APPAREIL");
    model->setHeaderData(0, Qt::Horizontal, QObject::tr("ID Appareil"));
    model->setHeaderData(1, Qt::Horizontal, QObject::tr("Nom"));
    model->setHeaderData(2, Qt::Horizontal, QObject::tr("Catégorie"));
    model->setHeaderData(3, Qt::Horizontal, QObject::tr("Quantité disponible"));
    model->setHeaderData(4, Qt::Horizontal, QObject::tr("Date"));
    return model;
}

