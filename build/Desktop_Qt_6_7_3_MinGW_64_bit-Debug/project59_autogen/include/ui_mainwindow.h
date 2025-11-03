/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QGroupBox *groupBox_2;
    QTabWidget *chercher;
    QWidget *tab;
    QPushButton *pushButton_ajouter;
    QLabel *label;
    QPushButton *pushButton_annuler;
    QLineEdit *lineEdit_id;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_7;
    QLabel *label_4;
    QLineEdit *nom;
    QDateEdit *date;
    QComboBox *Categorie;
    QSpinBox *qt;
    QWidget *tab_2;
    QPushButton *pushButton_8;
    QPushButton *pushButton_7;
    QPushButton *modifierButton_2;
    QPushButton *pushButton_6;
    QLabel *label_6;
    QLineEdit *lineEdit_6;
    QComboBox *comboBox;
    QLabel *label_8;
    QTableView *tableView;
    QWidget *tab_3;
    QPushButton *modifierButton;
    QLineEdit *lineEdit_8;
    QLineEdit *lineEdit_9;
    QLabel *label_14;
    QPushButton *pushButton_3;
    QLabel *label_5;
    QComboBox *comboBox_3;
    QSpinBox *spinBox_2;
    QDateEdit *dateEdit_3;
    QLabel *label_22;
    QLabel *label_34;
    QLabel *label_35;
    QPushButton *pushButton_annuler_2;
    QWidget *tab_4;
    QPushButton *supprimerButton;
    QLineEdit *lineEdit_11;
    QLabel *label_12;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1372, 794);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        groupBox_2 = new QGroupBox(centralwidget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(70, 0, 1441, 641));
        groupBox_2->setStyleSheet(QString::fromUtf8("font: 900 14pt \"Segoe UI\";\n"
"background-color: rgb(255, 255, 255);\n"
"background-color: rgb(237, 246,255 );"));
        chercher = new QTabWidget(groupBox_2);
        chercher->setObjectName("chercher");
        chercher->setGeometry(QRect(10, 60, 1121, 571));
        chercher->setStyleSheet(QString::fromUtf8("font: 900 14pt \"Segoe UI\";\n"
"background-color: rgb(58, 115, 173);"));
        tab = new QWidget();
        tab->setObjectName("tab");
        pushButton_ajouter = new QPushButton(tab);
        pushButton_ajouter->setObjectName("pushButton_ajouter");
        pushButton_ajouter->setGeometry(QRect(560, 440, 201, 51));
        pushButton_ajouter->setStyleSheet(QString::fromUtf8("font: 900 11pt \"Segoe UI\";\n"
"color: rgb(225, 112, 26);\n"
"color: rgb(85, 0, 127);\n"
""));
        label = new QLabel(tab);
        label->setObjectName("label");
        label->setGeometry(QRect(70, 100, 121, 31));
        label->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"font: 10pt \"Segoe UI\";\n"
"color: rgb(0, 0, 0);"));
        pushButton_annuler = new QPushButton(tab);
        pushButton_annuler->setObjectName("pushButton_annuler");
        pushButton_annuler->setGeometry(QRect(330, 440, 201, 51));
        QPalette palette;
        QBrush brush(QColor(85, 0, 127, 255));
        brush.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::WindowText, brush);
        QBrush brush1(QColor(58, 115, 173, 255));
        brush1.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Button, brush1);
        palette.setBrush(QPalette::Active, QPalette::Text, brush);
        palette.setBrush(QPalette::Active, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Active, QPalette::Base, brush1);
        palette.setBrush(QPalette::Active, QPalette::Window, brush1);
        QBrush brush2(QColor(39, 191, 115, 255));
        brush2.setStyle(Qt::SolidPattern);
        palette.setBrush(QPalette::Active, QPalette::Highlight, brush2);
        QBrush brush3(QColor(85, 0, 127, 128));
        brush3.setStyle(Qt::SolidPattern);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Active, QPalette::PlaceholderText, brush3);
#endif
        palette.setBrush(QPalette::Inactive, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Button, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Text, brush);
        palette.setBrush(QPalette::Inactive, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Inactive, QPalette::Base, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Window, brush1);
        palette.setBrush(QPalette::Inactive, QPalette::Highlight, brush2);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Inactive, QPalette::PlaceholderText, brush3);
#endif
        palette.setBrush(QPalette::Disabled, QPalette::WindowText, brush);
        palette.setBrush(QPalette::Disabled, QPalette::Button, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Text, brush);
        palette.setBrush(QPalette::Disabled, QPalette::ButtonText, brush);
        palette.setBrush(QPalette::Disabled, QPalette::Base, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Window, brush1);
        palette.setBrush(QPalette::Disabled, QPalette::Highlight, brush2);
#if QT_VERSION >= QT_VERSION_CHECK(5, 12, 0)
        palette.setBrush(QPalette::Disabled, QPalette::PlaceholderText, brush3);
#endif
        pushButton_annuler->setPalette(palette);
        pushButton_annuler->setStyleSheet(QString::fromUtf8("font: 11pt \"Segoe UI\";\n"
"font: 900 11pt \"Segoe UI\";\n"
"color: rgb(225, 112, 26);\n"
"font: 900 10pt \"Segoe UI\";\n"
"color: rgb(85, 0, 127);"));
        lineEdit_id = new QLineEdit(tab);
        lineEdit_id->setObjectName("lineEdit_id");
        lineEdit_id->setGeometry(QRect(230, 90, 171, 41));
        lineEdit_id->setStyleSheet(QString::fromUtf8("background-color: rgb(75, 58, 107);\n"
"background-color: rgb(237, 246,255 );\n"
""));
        label_2 = new QLabel(tab);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(70, 190, 131, 31));
        label_2->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"font: 900 10pt \"Segoe UI\";\n"
"color: rgb(0, 0, 0);"));
        label_3 = new QLabel(tab);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(70, 280, 141, 31));
        label_3->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"color: rgb(0, 0, 0);"));
        label_7 = new QLabel(tab);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(470, 90, 51, 31));
        label_7->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"color: rgb(0, 0, 0);"));
        label_4 = new QLabel(tab);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(70, 370, 141, 31));
        label_4->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"color: rgb(0, 0, 0);"));
        nom = new QLineEdit(tab);
        nom->setObjectName("nom");
        nom->setGeometry(QRect(230, 180, 171, 41));
        nom->setStyleSheet(QString::fromUtf8("background-color: rgb(75, 58, 107);\n"
"background-color: rgb(237, 246,255 );"));
        date = new QDateEdit(tab);
        date->setObjectName("date");
        date->setGeometry(QRect(540, 90, 171, 41));
        date->setStyleSheet(QString::fromUtf8("background-color: rgb(255 255, 255);\n"
"background-color: rgb(75, 58, 107);\n"
"background-color: rgb(237, 246,255 );"));
        Categorie = new QComboBox(tab);
        Categorie->addItem(QString());
        Categorie->addItem(QString());
        Categorie->addItem(QString());
        Categorie->setObjectName("Categorie");
        Categorie->setGeometry(QRect(220, 280, 191, 31));
        qt = new QSpinBox(tab);
        qt->setObjectName("qt");
        qt->setGeometry(QRect(220, 370, 191, 31));
        qt->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        chercher->addTab(tab, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName("tab_2");
        pushButton_8 = new QPushButton(tab_2);
        pushButton_8->setObjectName("pushButton_8");
        pushButton_8->setGeometry(QRect(340, 40, 171, 41));
        pushButton_8->setStyleSheet(QString::fromUtf8("font: 900 11pt \"Segoe UI\";\n"
"color: rgb(85, 0, 127);"));
        pushButton_7 = new QPushButton(tab_2);
        pushButton_7->setObjectName("pushButton_7");
        pushButton_7->setGeometry(QRect(700, 450, 211, 51));
        pushButton_7->setStyleSheet(QString::fromUtf8("font: 900 11pt \"Segoe UI\";\n"
"color: rgb(85, 0, 127);"));
        modifierButton_2 = new QPushButton(tab_2);
        modifierButton_2->setObjectName("modifierButton_2");
        modifierButton_2->setGeometry(QRect(90, 450, 211, 51));
        modifierButton_2->setStyleSheet(QString::fromUtf8("font: 900 11pt \"Segoe UI\";\n"
"color: rgb(85, 0, 127);"));
        pushButton_6 = new QPushButton(tab_2);
        pushButton_6->setObjectName("pushButton_6");
        pushButton_6->setGeometry(QRect(390, 450, 211, 51));
        pushButton_6->setStyleSheet(QString::fromUtf8("font: 900 11pt \"Segoe UI\";\n"
"color: rgb(85, 0, 127);"));
        label_6 = new QLabel(tab_2);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(560, 40, 121, 31));
        label_6->setStyleSheet(QString::fromUtf8("font: 700 9pt \"Segoe UI\";\n"
"font: 700 11pt \"Segoe UI\";"));
        lineEdit_6 = new QLineEdit(tab_2);
        lineEdit_6->setObjectName("lineEdit_6");
        lineEdit_6->setGeometry(QRect(160, 40, 161, 41));
        lineEdit_6->setStyleSheet(QString::fromUtf8("background-color: rgb(237, 246,255 );\n"
""));
        comboBox = new QComboBox(tab_2);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(660, 40, 191, 41));
        comboBox->setStyleSheet(QString::fromUtf8("font: 11pt \"Segoe UI\";\n"
"font: 700 9pt \"Segoe UI\";"));
        label_8 = new QLabel(tab_2);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(30, 40, 121, 31));
        label_8->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"font: 10pt \"Segoe UI\";\n"
"color: rgb(0, 0, 0);"));
        tableView = new QTableView(tab_2);
        tableView->setObjectName("tableView");
        tableView->setGeometry(QRect(50, 100, 1021, 341));
        tableView->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        chercher->addTab(tab_2, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName("tab_3");
        modifierButton = new QPushButton(tab_3);
        modifierButton->setObjectName("modifierButton");
        modifierButton->setGeometry(QRect(570, 450, 191, 51));
        modifierButton->setStyleSheet(QString::fromUtf8("color: rgb(85, 0, 127);\n"
"font: 900 10pt \"Segoe UI\";\n"
""));
        lineEdit_8 = new QLineEdit(tab_3);
        lineEdit_8->setObjectName("lineEdit_8");
        lineEdit_8->setGeometry(QRect(280, 40, 221, 51));
        lineEdit_8->setStyleSheet(QString::fromUtf8("background-color: rgb(237, 246,255 );"));
        lineEdit_9 = new QLineEdit(tab_3);
        lineEdit_9->setObjectName("lineEdit_9");
        lineEdit_9->setGeometry(QRect(240, 140, 171, 41));
        lineEdit_9->setStyleSheet(QString::fromUtf8("background-color: rgb(75, 58, 107);\n"
"background-color: rgb(255, 255, 255);\n"
"background-color: rgb(237, 246,255 );\n"
""));
        label_14 = new QLabel(tab_3);
        label_14->setObjectName("label_14");
        label_14->setGeometry(QRect(170, 150, 51, 31));
        label_14->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"color: rgb(0, 0, 0);\n"
"font: 10pt \"Segoe UI\";"));
        pushButton_3 = new QPushButton(tab_3);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(540, 40, 191, 51));
        pushButton_3->setStyleSheet(QString::fromUtf8("color: rgb(85, 0, 127);\n"
"font: 900 10pt \"Segoe UI\";"));
        label_5 = new QLabel(tab_3);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(140, 50, 121, 31));
        label_5->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"font: 10pt \"Segoe UI\";\n"
"color: rgb(0, 0, 0);"));
        comboBox_3 = new QComboBox(tab_3);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");
        comboBox_3->setGeometry(QRect(240, 220, 191, 31));
        spinBox_2 = new QSpinBox(tab_3);
        spinBox_2->setObjectName("spinBox_2");
        spinBox_2->setGeometry(QRect(240, 290, 191, 31));
        spinBox_2->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 255);"));
        dateEdit_3 = new QDateEdit(tab_3);
        dateEdit_3->setObjectName("dateEdit_3");
        dateEdit_3->setGeometry(QRect(240, 370, 191, 41));
        dateEdit_3->setStyleSheet(QString::fromUtf8("background-color: rgb(255 255, 255);\n"
"background-color: rgb(75, 58, 107);\n"
"background-color: rgb(237, 246,255 );"));
        label_22 = new QLabel(tab_3);
        label_22->setObjectName("label_22");
        label_22->setGeometry(QRect(80, 220, 141, 31));
        label_22->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"color: rgb(0, 0, 0);"));
        label_34 = new QLabel(tab_3);
        label_34->setObjectName("label_34");
        label_34->setGeometry(QRect(70, 290, 141, 31));
        label_34->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"color: rgb(0, 0, 0);"));
        label_35 = new QLabel(tab_3);
        label_35->setObjectName("label_35");
        label_35->setGeometry(QRect(100, 370, 61, 41));
        label_35->setStyleSheet(QString::fromUtf8("color: rgb(225, 112, 26);\n"
"color: rgb(0, 0, 0);"));
        pushButton_annuler_2 = new QPushButton(tab_3);
        pushButton_annuler_2->setObjectName("pushButton_annuler_2");
        pushButton_annuler_2->setGeometry(QRect(360, 450, 191, 51));
        pushButton_annuler_2->setStyleSheet(QString::fromUtf8("color: rgb(85, 0, 127);\n"
"font: 900 10pt \"Segoe UI\";\n"
""));
        chercher->addTab(tab_3, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName("tab_4");
        supprimerButton = new QPushButton(tab_4);
        supprimerButton->setObjectName("supprimerButton");
        supprimerButton->setGeometry(QRect(570, 290, 231, 51));
        supprimerButton->setStyleSheet(QString::fromUtf8("font: 900 11pt \"Segoe UI\";\n"
"color: rgb(85, 0, 127);"));
        lineEdit_11 = new QLineEdit(tab_4);
        lineEdit_11->setObjectName("lineEdit_11");
        lineEdit_11->setGeometry(QRect(390, 190, 221, 51));
        lineEdit_11->setStyleSheet(QString::fromUtf8("background-color: rgb(237, 246,255 );"));
        label_12 = new QLabel(tab_4);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(200, 200, 161, 31));
        chercher->addTab(tab_4, QString());
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1372, 26));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        chercher->setCurrentIndex(3);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "gestion de stocks et piece de rechange", nullptr));
        pushButton_ajouter->setText(QCoreApplication::translate("MainWindow", "ajouter ", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">ID_Piece:</span></p></body></html>", nullptr));
        pushButton_annuler->setText(QCoreApplication::translate("MainWindow", "annuler", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">Nom :</span></p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>Categorie :</p><p><br/></p></body></html>", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:10pt; font-weight:700;\">Date  :</span></p></body></html>", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>QT_Dispo</p></body></html>", nullptr));
        Categorie->setItemText(0, QCoreApplication::translate("MainWindow", "phone", nullptr));
        Categorie->setItemText(1, QCoreApplication::translate("MainWindow", "tv", nullptr));
        Categorie->setItemText(2, QCoreApplication::translate("MainWindow", "batterie", nullptr));

        chercher->setTabText(chercher->indexOf(tab), QCoreApplication::translate("MainWindow", "Ajouter ", nullptr));
        pushButton_8->setText(QCoreApplication::translate("MainWindow", "rechercher", nullptr));
        pushButton_7->setText(QCoreApplication::translate("MainWindow", "exporter PDF", nullptr));
        modifierButton_2->setText(QCoreApplication::translate("MainWindow", "statistique", nullptr));
        pushButton_6->setText(QCoreApplication::translate("MainWindow", "historique ", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Trier par", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("MainWindow", "ID_piece", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("MainWindow", "nom", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("MainWindow", "categorie", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("MainWindow", "qt_dispo", nullptr));
        comboBox->setItemText(4, QCoreApplication::translate("MainWindow", "date", nullptr));

        label_8->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">ID_piece : </span></p></body></html>", nullptr));
        chercher->setTabText(chercher->indexOf(tab_2), QCoreApplication::translate("MainWindow", "Affichage ", nullptr));
        modifierButton->setText(QCoreApplication::translate("MainWindow", "modifier", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">nom:</span></p><p><br/></p></body></html>", nullptr));
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "Chercher", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-weight:700;\">ID_Piece : </span></p></body></html>", nullptr));
        comboBox_3->setItemText(0, QCoreApplication::translate("MainWindow", "phone", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("MainWindow", "tv", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("MainWindow", "batterie", nullptr));

        label_22->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>Categorie :</p><p><br/></p></body></html>", nullptr));
        label_34->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p>QT_Dispo</p></body></html>", nullptr));
        label_35->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:10pt; font-weight:700;\">Date  :</span></p></body></html>", nullptr));
        pushButton_annuler_2->setText(QCoreApplication::translate("MainWindow", "Anuller", nullptr));
        chercher->setTabText(chercher->indexOf(tab_3), QCoreApplication::translate("MainWindow", "Modifier ", nullptr));
        supprimerButton->setText(QCoreApplication::translate("MainWindow", "supprimer", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "<html><head/><body><p><span style=\" font-size:10pt; font-weight:700; color:#000000;\">ID_piece: </span></p></body></html>", nullptr));
        chercher->setTabText(chercher->indexOf(tab_4), QCoreApplication::translate("MainWindow", "Supprimr", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
