/********************************************************************************
** Form generated from reading UI file 'menu.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MENU_H
#define UI_MENU_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_menu
{
public:
    QLabel *label;
    QPushButton *sair;
    QPushButton *verificaReserva;
    QPushButton *fazReserva;

    void setupUi(QDialog *menu)
    {
        if (menu->objectName().isEmpty())
            menu->setObjectName("menu");
        menu->resize(800, 600);
        menu->setStyleSheet(QString::fromUtf8("QMainWindow{\n"
"    background-color: #17191F;\n"
"}"));
        label = new QLabel(menu);
        label->setObjectName("label");
        label->setGeometry(QRect(180, 100, 441, 81));
        QFont font;
        font.setPointSize(48);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("QLabel{\n"
"    color: #E8E1D5;\n"
"}"));
        sair = new QPushButton(menu);
        sair->setObjectName("sair");
        sair->setGeometry(QRect(860, 490, 121, 51));
        sair->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: transparent;\n"
"    color: #D6B779;\n"
"    border: none;\n"
"    font-size: 14px;\n"
"    font-weight: bold;\n"
"    padding: 8px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    color: #E8E1D5;\n"
"}"));
        verificaReserva = new QPushButton(menu);
        verificaReserva->setObjectName("verificaReserva");
        verificaReserva->setGeometry(QRect(290, 370, 191, 51));
        verificaReserva->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #B99A61;\n"
"    color: #17191F;\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    padding: 10px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #D6B779;\n"
"}"));
        fazReserva = new QPushButton(menu);
        fazReserva->setObjectName("fazReserva");
        fazReserva->setGeometry(QRect(290, 260, 191, 51));
        fazReserva->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #B99A61;\n"
"    color: #17191F;\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    padding: 10px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #D6B779;\n"
"}"));

        retranslateUi(menu);

        QMetaObject::connectSlotsByName(menu);
    } // setupUi

    void retranslateUi(QDialog *menu)
    {
        menu->setWindowTitle(QCoreApplication::translate("menu", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("menu", "Painel Principal", nullptr));
        sair->setText(QCoreApplication::translate("menu", "SAIR \342\206\222", nullptr));
        verificaReserva->setText(QCoreApplication::translate("menu", "Verificar Reserva", nullptr));
        fazReserva->setText(QCoreApplication::translate("menu", "Fazer Reserva", nullptr));
    } // retranslateUi

};

namespace Ui {
    class menu: public Ui_menu {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MENU_H
