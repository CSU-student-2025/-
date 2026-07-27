/********************************************************************************
** Form generated from reading UI file 'namedialog.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NAMEDIALOG_H
#define UI_NAMEDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_nameDialog
{
public:
    QVBoxLayout *verticalLayout;
    QGridLayout *gridLayout;
    QLineEdit *lineEdit;
    QPushButton *pushButton;

    void setupUi(QDialog *nameDialog)
    {
        if (nameDialog->objectName().isEmpty())
            nameDialog->setObjectName(QString::fromUtf8("nameDialog"));
        nameDialog->resize(800, 600);
        nameDialog->setMinimumSize(QSize(800, 600));
        verticalLayout = new QVBoxLayout(nameDialog);
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        gridLayout = new QGridLayout();
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        lineEdit = new QLineEdit(nameDialog);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setMaximumSize(QSize(400, 50));
        lineEdit->setStyleSheet(QString::fromUtf8("font: 16pt \"Agency FB\";"));

        gridLayout->addWidget(lineEdit, 0, 0, 1, 1);

        pushButton = new QPushButton(nameDialog);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setMaximumSize(QSize(400, 50));
        pushButton->setStyleSheet(QString::fromUtf8("font: 16pt \"Agency FB\";"));

        gridLayout->addWidget(pushButton, 1, 0, 1, 1);


        verticalLayout->addLayout(gridLayout);


        retranslateUi(nameDialog);

        QMetaObject::connectSlotsByName(nameDialog);
    } // setupUi

    void retranslateUi(QDialog *nameDialog)
    {
        nameDialog->setWindowTitle(QCoreApplication::translate("nameDialog", "Dialog", nullptr));
        lineEdit->setPlaceholderText(QCoreApplication::translate("nameDialog", "\350\257\267\350\276\223\345\205\245\344\275\240\347\232\204\345\247\223\345\220\215", nullptr));
        pushButton->setText(QCoreApplication::translate("nameDialog", "\344\277\235\345\255\230", nullptr));
    } // retranslateUi

};

namespace Ui {
    class nameDialog: public Ui_nameDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NAMEDIALOG_H
