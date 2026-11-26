/********************************************************************************
** Form generated from reading UI file 'telaReservas.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TELARESERVAS_H
#define UI_TELARESERVAS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_telaReservas
{
public:
    QTableWidget *tabelaReservas;

    void setupUi(QDialog *telaReservas)
    {
        if (telaReservas->objectName().isEmpty())
            telaReservas->setObjectName("telaReservas");
        telaReservas->resize(800, 600);
        telaReservas->setStyleSheet(QString::fromUtf8("QtelaReservas{\n"
"    background-color: #17191F;\n"
"}"));
        tabelaReservas = new QTableWidget(telaReservas);
        tabelaReservas->setObjectName("tabelaReservas");
        tabelaReservas->setGeometry(QRect(100, 90, 691, 441));

        retranslateUi(telaReservas);

        QMetaObject::connectSlotsByName(telaReservas);
    } // setupUi

    void retranslateUi(QDialog *telaReservas)
    {
        telaReservas->setWindowTitle(QCoreApplication::translate("telaReservas", "Dialog", nullptr));
    } // retranslateUi

};

namespace Ui {
    class telaReservas: public Ui_telaReservas {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TELARESERVAS_H
