/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QFrame *frame;
    QLabel *label_2;
    QLineEdit *inputLogin;
    QLineEdit *inputSenha;
    QPushButton *botaoLogin;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1097, 600);
        MainWindow->setAutoFillBackground(false);
        MainWindow->setStyleSheet(QString::fromUtf8("QMainWindow{\n"
"	background-color: #17191F;\n"
"}"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(350, 100, 411, 61));
        QFont font;
        font.setPointSize(48);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("QLabel{\n"
"	color: #E8E1D5;\n"
"}"));
        frame = new QFrame(centralwidget);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(330, 230, 441, 191));
        frame->setStyleSheet(QString::fromUtf8("QFrame{\n"
"	background-color: #242832;\n"
"	border-radius: 12px;\n"
"}"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        label_2 = new QLabel(frame);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(140, 10, 141, 31));
        QFont font1;
        font1.setPointSize(12);
        label_2->setFont(font1);
        label_2->setStyleSheet(QString::fromUtf8("QLabel{\n"
"	color: #D6B779;\n"
"}"));
        inputLogin = new QLineEdit(frame);
        inputLogin->setObjectName("inputLogin");
        inputLogin->setGeometry(QRect(10, 50, 421, 41));
        inputLogin->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: #343946;\n"
"    color: #E8E1D5;\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    padding: 10px;\n"
"}"));
        inputSenha = new QLineEdit(frame);
        inputSenha->setObjectName("inputSenha");
        inputSenha->setGeometry(QRect(10, 100, 421, 41));
        inputSenha->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background-color: #343946;\n"
"    color: #E8E1D5;\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    padding: 10px;\n"
"}"));
        botaoLogin = new QPushButton(frame);
        botaoLogin->setObjectName("botaoLogin");
        botaoLogin->setGeometry(QRect(10, 153, 421, 31));
        botaoLogin->setStyleSheet(QString::fromUtf8("QPushButton {\n"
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
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Hotel Paradise", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Login do atendente:", nullptr));
        inputLogin->setPlaceholderText(QCoreApplication::translate("MainWindow", "Digite seu login...", nullptr));
        inputSenha->setPlaceholderText(QCoreApplication::translate("MainWindow", "Digite sua senha...", nullptr));
        botaoLogin->setText(QCoreApplication::translate("MainWindow", "ENTRAR", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
