/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLineEdit *last_name;
    QLineEdit *name;
    QLineEdit *surname;
    QLabel *LAST_NAME;
    QLabel *NAME;
    QLabel *SURNAME;
    QLabel *NUM_PHONE;
    QLineEdit *number_phone;
    QRadioButton *man;
    QRadioButton *women;
    QLabel *Gender;
    QLabel *label_6;
    QCheckBox *Russian;
    QCheckBox *English;
    QCheckBox *French;
    QPushButton *reset;
    QPushButton *save;
    QMenuBar *menubar;
    QMenu *menu;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(459, 696);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        last_name = new QLineEdit(centralwidget);
        last_name->setObjectName("last_name");
        last_name->setGeometry(QRect(180, 120, 113, 24));
        name = new QLineEdit(centralwidget);
        name->setObjectName("name");
        name->setGeometry(QRect(180, 150, 113, 24));
        surname = new QLineEdit(centralwidget);
        surname->setObjectName("surname");
        surname->setGeometry(QRect(180, 180, 113, 24));
        LAST_NAME = new QLabel(centralwidget);
        LAST_NAME->setObjectName("LAST_NAME");
        LAST_NAME->setGeometry(QRect(70, 120, 101, 21));
        NAME = new QLabel(centralwidget);
        NAME->setObjectName("NAME");
        NAME->setGeometry(QRect(70, 150, 101, 21));
        SURNAME = new QLabel(centralwidget);
        SURNAME->setObjectName("SURNAME");
        SURNAME->setGeometry(QRect(70, 180, 101, 21));
        NUM_PHONE = new QLabel(centralwidget);
        NUM_PHONE->setObjectName("NUM_PHONE");
        NUM_PHONE->setGeometry(QRect(70, 210, 111, 16));
        QFont font;
        font.setItalic(false);
        NUM_PHONE->setFont(font);
        number_phone = new QLineEdit(centralwidget);
        number_phone->setObjectName("number_phone");
        number_phone->setGeometry(QRect(180, 210, 113, 24));
        man = new QRadioButton(centralwidget);
        man->setObjectName("man");
        man->setGeometry(QRect(110, 260, 90, 21));
        women = new QRadioButton(centralwidget);
        women->setObjectName("women");
        women->setGeometry(QRect(200, 260, 90, 21));
        Gender = new QLabel(centralwidget);
        Gender->setObjectName("Gender");
        Gender->setGeometry(QRect(70, 260, 49, 16));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(70, 300, 49, 16));
        Russian = new QCheckBox(centralwidget);
        Russian->setObjectName("Russian");
        Russian->setGeometry(QRect(130, 300, 76, 21));
        Russian->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        English = new QCheckBox(centralwidget);
        English->setObjectName("English");
        English->setGeometry(QRect(130, 330, 101, 21));
        French = new QCheckBox(centralwidget);
        French->setObjectName("French");
        French->setGeometry(QRect(130, 360, 101, 21));
        reset = new QPushButton(centralwidget);
        reset->setObjectName("reset");
        reset->setGeometry(QRect(70, 400, 91, 31));
        QFont font1;
        font1.setPointSize(12);
        font1.setBold(false);
        font1.setItalic(false);
        font1.setUnderline(false);
        font1.setStrikeOut(false);
        reset->setFont(font1);
        reset->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        reset->setStyleSheet(QString::fromUtf8("background-color: rgb(170, 0, 0);\n"
""));
        save = new QPushButton(centralwidget);
        save->setObjectName("save");
        save->setGeometry(QRect(220, 400, 81, 31));
        QFont font2;
        font2.setPointSize(12);
        font2.setBold(false);
        font2.setStrikeOut(false);
        save->setFont(font2);
        save->setStyleSheet(QString::fromUtf8("\n"
"background-color: rgb(0, 89, 0);"));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 459, 21));
        menu = new QMenu(menubar);
        menu->setObjectName("menu");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menu->menuAction());

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        LAST_NAME->setText(QCoreApplication::translate("MainWindow", "\320\244\320\260\320\274\320\270\320\273\320\270\321\217", nullptr));
        NAME->setText(QCoreApplication::translate("MainWindow", "\320\230\320\274\321\217", nullptr));
        SURNAME->setText(QCoreApplication::translate("MainWindow", "\320\236\321\202\321\207\320\265\321\201\321\202\320\262\320\276", nullptr));
        NUM_PHONE->setText(QCoreApplication::translate("MainWindow", "\320\235\320\276\320\274\320\265\321\200 \321\202\320\265\320\273\320\265\321\204\320\276\320\275\320\260", nullptr));
        man->setText(QCoreApplication::translate("MainWindow", "\320\234\321\203\320\266\321\201\320\272\320\276\320\271", nullptr));
        women->setText(QCoreApplication::translate("MainWindow", "\320\226\320\265\320\275\321\201\320\272\320\270\320\271", nullptr));
        Gender->setText(QCoreApplication::translate("MainWindow", "\320\237\320\276\320\273", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "\320\257\320\267\321\213\320\272\320\270", nullptr));
        Russian->setText(QCoreApplication::translate("MainWindow", "\320\240\321\203\321\201\321\201\320\272\320\270\320\271", nullptr));
        English->setText(QCoreApplication::translate("MainWindow", "\320\220\320\275\320\263\320\273\320\270\320\271\321\201\320\272\320\270\320\271", nullptr));
        French->setText(QCoreApplication::translate("MainWindow", "\320\244\321\200\320\260\320\275\321\206\321\203\320\267\321\201\320\272\320\270\320\271", nullptr));
        reset->setText(QCoreApplication::translate("MainWindow", "\320\241\320\261\321\200\320\276\321\201", nullptr));
        save->setText(QCoreApplication::translate("MainWindow", "\320\241\320\276\321\205\321\200\320\260\320\275\320\270\321\202\321\214", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
