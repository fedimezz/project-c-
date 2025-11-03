#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QSqlQueryModel>
#include <QSqlQuery>

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);

 ui->tableView->setModel(appareil.afficher());}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_ajouter_clicked()
{
    QString idText = ui->lineEdit_id->text();
    QString nom = ui->nom->text();
    QString categorie = ui->Categorie->currentText();
    int qt = ui->qt->value();
    QDate date = ui->date->date();

    if (idText.isEmpty() || nom.isEmpty()) {
        QMessageBox::warning(this, "Saisie incomplète", "Veuillez remplir tous les champs obligatoires !");
        return;
    }

    int id = idText.toInt();
    if (qt <= 0) {
        QMessageBox::warning(this, "Erreur quantité", "La quantité doit être supérieure à zéro !");
        return;
    }

    Appareil a(id, nom, categorie, qt, date);
    if (a.ajouter()) {
        ui->tableView->setModel(appareil.afficher());
        QMessageBox::information(this, "Succès", "Appareil ajouté avec succès !");

        ui->lineEdit_id->clear();
        ui->nom->clear();
        ui->qt->setValue(0);
        ui->date->setDate(QDate::currentDate());
    } else {
        QMessageBox::critical(this, "Erreur", "Impossible d'ajouter l'appareil !");
    }
}

void MainWindow::on_supprimerButton_clicked()
{
    QString idText = ui->lineEdit_11->text();
    if (idText.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez saisir un ID à supprimer !");
        return;
    }

    int id = idText.toInt();
    Appareil a;
    if (a.supprimer(id)) {
 ui->tableView->setModel(appareil.afficher());
    QMessageBox::information(this, "Succès", "Appareil supprimé !");
        ui->lineEdit_11->clear();
    } else {
        QMessageBox::critical(this, "Erreur", "Aucun appareil trouvé avec cet ID !");
    }
}

void MainWindow::on_afficherButton_clicked()
{
 ui->tableView->setModel(appareil.afficher());
    QMessageBox::information(this, "Affichage", "Table mise à jour !");
}

void MainWindow::on_modifierButton_clicked()
{
    QString idText = ui->lineEdit_8->text();
    QString nom = ui->lineEdit_9->text();
    QString categorie = ui->comboBox_3->currentText();
    int qt = ui->spinBox_2->value();
    QDate date = ui->dateEdit_3->date();

    if (idText.isEmpty() || nom.isEmpty()) {
        QMessageBox::warning(this, "Erreur", "Veuillez remplir tous les champs !");
        return;
    }

    int id = idText.toInt();

    // Vérifier si l'ID existe avant modification
    QSqlQuery query;
    query.prepare("SELECT COUNT(*) FROM APPAREIL WHERE ID = :id");
    query.bindValue(":id", id);

    if (!query.exec()) {
        QMessageBox::critical(this, "Erreur", "Erreur lors de la vérification de l'ID !");
        return;
    }

    query.next();
    int count = query.value(0).toInt();

    if (count == 0) {
        QMessageBox::warning(this, "Erreur", "Aucun appareil trouvé avec cet ID !");
        return;
    }

    // Si l'ID existe, on peut modifier
    Appareil a(id, nom, categorie, qt, date);

    if (a.modifier()) {
        ui->tableView->setModel(appareil.afficher());
        QMessageBox::information(this, "Succès", "Appareil modifié !");
    } else {
        QMessageBox::critical(this, "Erreur", "Échec de la modification !");
    }
}


void MainWindow::on_pushButton_annuler_clicked()
{
    // Réinitialiser tous les champs du formulaire Ajouter
    ui->lineEdit_id->clear();
    ui->nom->clear();
    ui->Categorie->setCurrentIndex(0); // remet le combo à la première catégorie
    ui->qt->setValue(0);
    ui->date->setDate(QDate::currentDate());
}


