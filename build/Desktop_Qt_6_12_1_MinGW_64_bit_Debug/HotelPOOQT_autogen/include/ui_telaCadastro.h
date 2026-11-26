/********************************************************************************
** Form generated from reading UI file 'telaCadastro.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TELACADASTRO_H
#define UI_TELACADASTRO_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpinBox>

QT_BEGIN_NAMESPACE

class Ui_telaCadastro
{
public:
    QPushButton *pushButton;
    QLabel *label;
    QLabel *label_2;
    QLabel *nome;
    QLabel *cpf;
    QLabel *vip;
    QLabel *local;
    QLineEdit *insereNome;
    QLineEdit *insereCPF;
    QLabel *label_3;
    QGroupBox *groupBox;
    QRadioButton *radioButton_2;
    QRadioButton *radioButton;
    QLabel *statusReserva;
    QLabel *tipoQuarto;
    QLabel *diasHospedagem;
    QLabel *dataEntradaLabel;
    QComboBox *localBox;
    QComboBox *tipoQuartoBox;
    QDateEdit *dataEntrada;
    QSpinBox *qtdDiaria;
    QLabel *label_4;
    QComboBox *pagamentoBox;
    QPushButton *pushButton_2;
    QLabel *label_5;

    void setupUi(QDialog *telaCadastro)
    {
        if (telaCadastro->objectName().isEmpty())
            telaCadastro->setObjectName("telaCadastro");
        telaCadastro->resize(800, 600);
        telaCadastro->setStyleSheet(QString::fromUtf8("QtelaCadastro{\n"
"    background-color: #17191F;\n"
"}"));
        pushButton = new QPushButton(telaCadastro);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(430, 520, 321, 61));
        pushButton->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #B99A61;\n"
"    color: #17191F;\n"
"    border: none;\n"
"    border-radius: 6px;\n"
"    padding: 8px;\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #D6B779;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #927545;\n"
"}"));
        label = new QLabel(telaCadastro);
        label->setObjectName("label");
        label->setGeometry(QRect(280, 30, 211, 41));
        QFont font;
        font.setPointSize(24);
        label->setFont(font);
        label->setStyleSheet(QString::fromUtf8("color: #F5F5F5"));
        label_2 = new QLabel(telaCadastro);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(40, 90, 151, 16));
        QFont font1;
        font1.setPointSize(12);
        label_2->setFont(font1);
        nome = new QLabel(telaCadastro);
        nome->setObjectName("nome");
        nome->setGeometry(QRect(40, 130, 71, 21));
        QFont font2;
        font2.setPointSize(11);
        nome->setFont(font2);
        cpf = new QLabel(telaCadastro);
        cpf->setObjectName("cpf");
        cpf->setGeometry(QRect(40, 220, 69, 21));
        vip = new QLabel(telaCadastro);
        vip->setObjectName("vip");
        vip->setGeometry(QRect(40, 300, 91, 21));
        local = new QLabel(telaCadastro);
        local->setObjectName("local");
        local->setGeometry(QRect(400, 120, 41, 31));
        insereNome = new QLineEdit(telaCadastro);
        insereNome->setObjectName("insereNome");
        insereNome->setGeometry(QRect(40, 160, 221, 24));
        insereCPF = new QLineEdit(telaCadastro);
        insereCPF->setObjectName("insereCPF");
        insereCPF->setGeometry(QRect(40, 250, 221, 24));
        label_3 = new QLabel(telaCadastro);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(400, 90, 201, 21));
        label_3->setFont(font1);
        groupBox = new QGroupBox(telaCadastro);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(40, 310, 151, 51));
        radioButton_2 = new QRadioButton(groupBox);
        radioButton_2->setObjectName("radioButton_2");
        radioButton_2->setGeometry(QRect(70, 20, 90, 21));
        radioButton = new QRadioButton(groupBox);
        radioButton->setObjectName("radioButton");
        radioButton->setGeometry(QRect(0, 20, 41, 21));
        statusReserva = new QLabel(telaCadastro);
        statusReserva->setObjectName("statusReserva");
        statusReserva->setGeometry(QRect(40, 440, 113, 31));
        tipoQuarto = new QLabel(telaCadastro);
        tipoQuarto->setObjectName("tipoQuarto");
        tipoQuarto->setGeometry(QRect(400, 210, 113, 31));
        diasHospedagem = new QLabel(telaCadastro);
        diasHospedagem->setObjectName("diasHospedagem");
        diasHospedagem->setGeometry(QRect(560, 290, 121, 31));
        dataEntradaLabel = new QLabel(telaCadastro);
        dataEntradaLabel->setObjectName("dataEntradaLabel");
        dataEntradaLabel->setGeometry(QRect(400, 290, 113, 31));
        localBox = new QComboBox(telaCadastro);
        localBox->addItem(QString());
        localBox->addItem(QString());
        localBox->addItem(QString());
        localBox->setObjectName("localBox");
        localBox->setGeometry(QRect(400, 160, 141, 24));
        tipoQuartoBox = new QComboBox(telaCadastro);
        tipoQuartoBox->addItem(QString());
        tipoQuartoBox->addItem(QString());
        tipoQuartoBox->addItem(QString());
        tipoQuartoBox->addItem(QString());
        tipoQuartoBox->addItem(QString());
        tipoQuartoBox->setObjectName("tipoQuartoBox");
        tipoQuartoBox->setGeometry(QRect(400, 250, 141, 24));
        dataEntrada = new QDateEdit(telaCadastro);
        dataEntrada->setObjectName("dataEntrada");
        dataEntrada->setGeometry(QRect(400, 330, 110, 25));
        qtdDiaria = new QSpinBox(telaCadastro);
        qtdDiaria->setObjectName("qtdDiaria");
        qtdDiaria->setGeometry(QRect(560, 330, 42, 25));
        label_4 = new QLabel(telaCadastro);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(40, 405, 121, 21));
        label_4->setFont(font1);
        pagamentoBox = new QComboBox(telaCadastro);
        pagamentoBox->addItem(QString());
        pagamentoBox->addItem(QString());
        pagamentoBox->setObjectName("pagamentoBox");
        pagamentoBox->setGeometry(QRect(40, 480, 711, 24));
        pushButton_2 = new QPushButton(telaCadastro);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(40, 520, 331, 41));
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #343946;\n"
"    color: #E8E1D5;\n"
"    border: 1px solid #B99A61;\n"
"    border-radius: 6px;\n"
"    padding: 8px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #454B59;\n"
"}"));
        label_5 = new QLabel(telaCadastro);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(40, 570, 331, 16));

        retranslateUi(telaCadastro);

        QMetaObject::connectSlotsByName(telaCadastro);
    } // setupUi

    void retranslateUi(QDialog *telaCadastro)
    {
        telaCadastro->setWindowTitle(QCoreApplication::translate("telaCadastro", "Dialog", nullptr));
        pushButton->setText(QCoreApplication::translate("telaCadastro", "RESERVAR", nullptr));
        label->setText(QCoreApplication::translate("telaCadastro", "Nova Reserva", nullptr));
        label_2->setText(QCoreApplication::translate("telaCadastro", "01 - Dados do cliente", nullptr));
        nome->setText(QCoreApplication::translate("telaCadastro", "Nome:", nullptr));
        cpf->setText(QCoreApplication::translate("telaCadastro", "CPF:", nullptr));
        vip->setText(QCoreApplication::translate("telaCadastro", "Tipo de Cliente:", nullptr));
        local->setText(QCoreApplication::translate("telaCadastro", "Local:", nullptr));
        insereNome->setPlaceholderText(QCoreApplication::translate("telaCadastro", "Nome do cliente...", nullptr));
        insereCPF->setPlaceholderText(QCoreApplication::translate("telaCadastro", "000.000.000-00", nullptr));
        label_3->setText(QCoreApplication::translate("telaCadastro", "02 - Dados de hospedagem", nullptr));
        groupBox->setTitle(QCoreApplication::translate("telaCadastro", "GroupBox", nullptr));
        radioButton_2->setText(QCoreApplication::translate("telaCadastro", "Normal", nullptr));
        radioButton->setText(QCoreApplication::translate("telaCadastro", "VIP", nullptr));
        statusReserva->setText(QCoreApplication::translate("telaCadastro", "Status de reserva:", nullptr));
        tipoQuarto->setText(QCoreApplication::translate("telaCadastro", "Tipo de quarto:", nullptr));
        diasHospedagem->setText(QCoreApplication::translate("telaCadastro", "Dias de hospedagem:", nullptr));
        dataEntradaLabel->setText(QCoreApplication::translate("telaCadastro", "Data de entrada:", nullptr));
        localBox->setItemText(0, QCoreApplication::translate("telaCadastro", "Jericoacoara", nullptr));
        localBox->setItemText(1, QCoreApplication::translate("telaCadastro", "Canoa Quebrada", nullptr));
        localBox->setItemText(2, QCoreApplication::translate("telaCadastro", "Cumbuco", nullptr));

        localBox->setPlaceholderText(QCoreApplication::translate("telaCadastro", "Selecione a unidade", nullptr));
        tipoQuartoBox->setItemText(0, QCoreApplication::translate("telaCadastro", "Solteiro", nullptr));
        tipoQuartoBox->setItemText(1, QCoreApplication::translate("telaCadastro", "Duplo", nullptr));
        tipoQuartoBox->setItemText(2, QCoreApplication::translate("telaCadastro", "Casal", nullptr));
        tipoQuartoBox->setItemText(3, QCoreApplication::translate("telaCadastro", "Triplo", nullptr));
        tipoQuartoBox->setItemText(4, QCoreApplication::translate("telaCadastro", "Qu\303\241druplo", nullptr));

        tipoQuartoBox->setPlaceholderText(QCoreApplication::translate("telaCadastro", "Selecione seu quarto", nullptr));
        label_4->setText(QCoreApplication::translate("telaCadastro", "03 - Pagamento", nullptr));
        pagamentoBox->setItemText(0, QCoreApplication::translate("telaCadastro", "Pendente", nullptr));
        pagamentoBox->setItemText(1, QCoreApplication::translate("telaCadastro", "Pago", nullptr));

        pushButton_2->setText(QCoreApplication::translate("telaCadastro", "CONSULTAR DISPONIBILIDADE", nullptr));
        label_5->setText(QCoreApplication::translate("telaCadastro", "Resultado da consulta:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class telaCadastro: public Ui_telaCadastro {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TELACADASTRO_H
