#ifndef APPAREIL_H
#define APPAREIL_H

#include <QString>
#include <QSqlQueryModel>
#include <QDate>

class Appareil
{
private:
    int id_appareil;
    QString nom;
    QString categorie;
    int qt_dispo;
    QDate date;

public:
    Appareil();
    Appareil(int id_appareil, QString nom, QString categorie, int qt_dispo, QDate date);

    int getId() const;
    QString getNom() const;
    QString getCategorie() const;
    int getQtDispo() const;
    QDate getDate() const;

    void setId(int);
    void setNom(QString);
    void setCategorie(QString);
    void setQtDispo(int);
    void setDate(QDate);

    bool ajouter();
    bool supprimer(int);
    bool modifier();  // 🔹 à implémenter dans le .cpp
    QSqlQueryModel* afficher();
};

#endif // APPAREIL_H
