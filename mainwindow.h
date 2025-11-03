#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "appareil.h"
#include <QSqlDatabase>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButton_ajouter_clicked();
    void on_supprimerButton_clicked();
    void on_afficherButton_clicked();
    void on_modifierButton_clicked();
    void on_pushButton_annuler_clicked();


private:
    Ui::MainWindow *ui;
    Appareil appareil;
    QSqlDatabase db;
};

#endif // MAINWINDOW_H
