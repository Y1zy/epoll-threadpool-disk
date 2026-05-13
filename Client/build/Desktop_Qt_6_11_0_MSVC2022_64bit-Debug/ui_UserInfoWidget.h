/********************************************************************************
** Form generated from reading UI file 'UserInfoWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_USERINFOWIDGET_H
#define UI_USERINFOWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_UserInfoWidgetClass
{
public:
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *UserEdit;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *IsVipLine;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_3;
    QLineEdit *CapacitySumLine;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_4;
    QLineEdit *CapacityUsedLine;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_5;
    QLineEdit *VipDateLine;
    QHBoxLayout *horizontalLayout_6;
    QSpacerItem *horizontalSpacer;
    QPushButton *BtnOk;

    void setupUi(QDialog *UserInfoWidgetClass)
    {
        if (UserInfoWidgetClass->objectName().isEmpty())
            UserInfoWidgetClass->setObjectName("UserInfoWidgetClass");
        UserInfoWidgetClass->resize(334, 307);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(UserInfoWidgetClass->sizePolicy().hasHeightForWidth());
        UserInfoWidgetClass->setSizePolicy(sizePolicy);
        verticalLayout = new QVBoxLayout(UserInfoWidgetClass);
        verticalLayout->setSpacing(6);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(UserInfoWidgetClass);
        label->setObjectName("label");
        label->setAlignment(Qt::AlignCenter);

        horizontalLayout->addWidget(label);

        UserEdit = new QLineEdit(UserInfoWidgetClass);
        UserEdit->setObjectName("UserEdit");
        UserEdit->setReadOnly(false);

        horizontalLayout->addWidget(UserEdit);

        horizontalLayout->setStretch(0, 3);
        horizontalLayout->setStretch(1, 8);

        verticalLayout->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_2 = new QLabel(UserInfoWidgetClass);
        label_2->setObjectName("label_2");
        label_2->setAlignment(Qt::AlignCenter);

        horizontalLayout_2->addWidget(label_2);

        IsVipLine = new QLineEdit(UserInfoWidgetClass);
        IsVipLine->setObjectName("IsVipLine");

        horizontalLayout_2->addWidget(IsVipLine);

        horizontalLayout_2->setStretch(0, 3);
        horizontalLayout_2->setStretch(1, 8);

        verticalLayout->addLayout(horizontalLayout_2);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setSpacing(6);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_3 = new QLabel(UserInfoWidgetClass);
        label_3->setObjectName("label_3");
        label_3->setAlignment(Qt::AlignCenter);

        horizontalLayout_3->addWidget(label_3);

        CapacitySumLine = new QLineEdit(UserInfoWidgetClass);
        CapacitySumLine->setObjectName("CapacitySumLine");

        horizontalLayout_3->addWidget(CapacitySumLine);

        horizontalLayout_3->setStretch(0, 3);
        horizontalLayout_3->setStretch(1, 8);

        verticalLayout->addLayout(horizontalLayout_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setSpacing(6);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label_4 = new QLabel(UserInfoWidgetClass);
        label_4->setObjectName("label_4");
        label_4->setAlignment(Qt::AlignCenter);

        horizontalLayout_4->addWidget(label_4);

        CapacityUsedLine = new QLineEdit(UserInfoWidgetClass);
        CapacityUsedLine->setObjectName("CapacityUsedLine");

        horizontalLayout_4->addWidget(CapacityUsedLine);

        horizontalLayout_4->setStretch(0, 3);
        horizontalLayout_4->setStretch(1, 8);

        verticalLayout->addLayout(horizontalLayout_4);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setSpacing(6);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_5 = new QLabel(UserInfoWidgetClass);
        label_5->setObjectName("label_5");
        label_5->setAlignment(Qt::AlignCenter);

        horizontalLayout_5->addWidget(label_5);

        VipDateLine = new QLineEdit(UserInfoWidgetClass);
        VipDateLine->setObjectName("VipDateLine");

        horizontalLayout_5->addWidget(VipDateLine);

        horizontalLayout_5->setStretch(0, 3);
        horizontalLayout_5->setStretch(1, 8);

        verticalLayout->addLayout(horizontalLayout_5);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setSpacing(6);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalSpacer = new QSpacerItem(32, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer);

        BtnOk = new QPushButton(UserInfoWidgetClass);
        BtnOk->setObjectName("BtnOk");
        BtnOk->setStyleSheet(QString::fromUtf8("\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(0, 0, 0, 0.1); /* \351\274\240\346\240\207\346\202\254\345\201\234\346\227\266\357\274\214\346\267\273\345\212\240\350\203\214\346\231\257\350\211\262 */\n"
"}"));

        horizontalLayout_6->addWidget(BtnOk);


        verticalLayout->addLayout(horizontalLayout_6);


        retranslateUi(UserInfoWidgetClass);
        QObject::connect(BtnOk, &QPushButton::clicked, UserInfoWidgetClass, qOverload<>(&QDialog::accept));

        QMetaObject::connectSlotsByName(UserInfoWidgetClass);
    } // setupUi

    void retranslateUi(QDialog *UserInfoWidgetClass)
    {
        UserInfoWidgetClass->setWindowTitle(QCoreApplication::translate("UserInfoWidgetClass", "UserInfoWidget", nullptr));
        label->setText(QCoreApplication::translate("UserInfoWidgetClass", "\347\224\250\346\210\267\345\220\215\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("UserInfoWidgetClass", "VIP:", nullptr));
        label_3->setText(QCoreApplication::translate("UserInfoWidgetClass", "\346\200\273\347\251\272\351\227\264\357\274\232", nullptr));
        label_4->setText(QCoreApplication::translate("UserInfoWidgetClass", "\345\267\262\347\224\250\347\251\272\351\227\264\357\274\232", nullptr));
        label_5->setText(QCoreApplication::translate("UserInfoWidgetClass", "\344\274\232\345\221\230\345\210\260\346\234\237\346\227\266\351\227\264\357\274\232", nullptr));
        BtnOk->setText(QCoreApplication::translate("UserInfoWidgetClass", "\347\241\256\345\256\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class UserInfoWidgetClass: public Ui_UserInfoWidgetClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_USERINFOWIDGET_H
