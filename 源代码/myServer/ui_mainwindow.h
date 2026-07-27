/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QGridLayout *gridLayout_2;
    QLineEdit *lineEdit_inputip;
    QPushButton *pushButton;
    QLineEdit *lineEdit;
    QListWidget *listWidget_client;
    QLineEdit *lineEdit_inputRemark;
    QPushButton *pushButton_2;
    QLabel *label;
    QTextBrowser *textBrowser;
    QGridLayout *gridLayout;
    QPushButton *pushButton_send;
    QPushButton *pushButton_4;
    QPushButton *pushButton_5;
    QComboBox *comboBox;
    QPushButton *pushButton_3;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1200, 1000);
        MainWindow->setMinimumSize(QSize(1200, 1000));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        gridLayout_2 = new QGridLayout();
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        lineEdit_inputip = new QLineEdit(centralwidget);
        lineEdit_inputip->setObjectName(QString::fromUtf8("lineEdit_inputip"));
        lineEdit_inputip->setMinimumSize(QSize(0, 45));
        lineEdit_inputip->setStyleSheet(QString::fromUtf8("font: 16pt \"Agency FB\";"));

        gridLayout_2->addWidget(lineEdit_inputip, 0, 1, 1, 1);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setStyleSheet(QString::fromUtf8("font: 12pt \"Agency FB\";"));

        gridLayout_2->addWidget(pushButton, 3, 1, 1, 1);

        lineEdit = new QLineEdit(centralwidget);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setMinimumSize(QSize(0, 0));
        lineEdit->setStyleSheet(QString::fromUtf8("font: 14pt \"Agency FB\";"));

        gridLayout_2->addWidget(lineEdit, 7, 2, 2, 1);

        listWidget_client = new QListWidget(centralwidget);
        listWidget_client->setObjectName(QString::fromUtf8("listWidget_client"));

        gridLayout_2->addWidget(listWidget_client, 4, 1, 5, 1);

        lineEdit_inputRemark = new QLineEdit(centralwidget);
        lineEdit_inputRemark->setObjectName(QString::fromUtf8("lineEdit_inputRemark"));
        lineEdit_inputRemark->setMinimumSize(QSize(0, 45));
        lineEdit_inputRemark->setStyleSheet(QString::fromUtf8("font: 16pt \"Agency FB\";"));

        gridLayout_2->addWidget(lineEdit_inputRemark, 1, 1, 1, 1);

        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setStyleSheet(QString::fromUtf8("font: 12pt \"Agency FB\";"));

        gridLayout_2->addWidget(pushButton_2, 3, 2, 1, 1);

        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setMinimumSize(QSize(0, 0));
        label->setStyleSheet(QString::fromUtf8("font: 16pt \"Agency FB\";"));

        gridLayout_2->addWidget(label, 0, 2, 1, 4);

        textBrowser = new QTextBrowser(centralwidget);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));
        textBrowser->setMinimumSize(QSize(0, 0));

        gridLayout_2->addWidget(textBrowser, 4, 2, 3, 3);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setRowStretch(1, 1);
        gridLayout->setColumnStretch(0, 1);
        gridLayout->setColumnStretch(1, 4);

        gridLayout_2->addLayout(gridLayout, 7, 5, 2, 1);

        pushButton_send = new QPushButton(centralwidget);
        pushButton_send->setObjectName(QString::fromUtf8("pushButton_send"));
        pushButton_send->setMinimumSize(QSize(0, 0));
        pushButton_send->setStyleSheet(QString::fromUtf8("font: 12pt \"Agency FB\";"));

        gridLayout_2->addWidget(pushButton_send, 7, 3, 2, 1);

        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));
        pushButton_4->setStyleSheet(QString::fromUtf8("font: 12pt \"Agency FB\";"));

        gridLayout_2->addWidget(pushButton_4, 3, 3, 1, 2);

        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName(QString::fromUtf8("pushButton_5"));
        pushButton_5->setMinimumSize(QSize(20, 30));
        pushButton_5->setStyleSheet(QString::fromUtf8("border-image: url(:/text.png);"));

        gridLayout_2->addWidget(pushButton_5, 7, 4, 3, 1);

        comboBox = new QComboBox(centralwidget);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setMinimumSize(QSize(0, 45));
        comboBox->setStyleSheet(QString::fromUtf8("font: 16pt \"Agency FB\";"));

        gridLayout_2->addWidget(comboBox, 1, 2, 1, 3);

        gridLayout_2->setRowStretch(0, 1);
        gridLayout_2->setRowStretch(3, 2);
        gridLayout_2->setRowStretch(4, 1);
        gridLayout_2->setColumnStretch(2, 2);
        gridLayout_2->setRowMinimumHeight(0, 45);
        gridLayout_2->setRowMinimumHeight(1, 45);

        verticalLayout->addLayout(gridLayout_2);

        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));

        verticalLayout->addWidget(pushButton_3);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1200, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        lineEdit_inputip->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\257\267\350\276\223\345\205\245\345\244\207\346\263\250ip", nullptr));
        pushButton->setText(QCoreApplication::translate("MainWindow", "\344\277\235\345\255\230\345\244\207\346\263\250", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\257\267\350\276\223\345\205\245\346\266\210\346\201\257", nullptr));
        lineEdit_inputRemark->setPlaceholderText(QCoreApplication::translate("MainWindow", "\350\257\267\350\276\223\345\205\245\345\244\207\346\263\250", nullptr));
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\274\200\346\234\215\345\212\241\345\231\250", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "\346\234\215\345\212\241\345\231\250ip", nullptr));
        pushButton_send->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201", nullptr));
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "\346\270\205\347\251\272", nullptr));
        pushButton_5->setText(QString());
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "\344\270\200\351\224\256\345\217\221\351\200\201", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
