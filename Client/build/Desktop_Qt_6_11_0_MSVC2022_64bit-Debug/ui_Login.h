/********************************************************************************
** Form generated from reading UI file 'Login.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGIN_H
#define UI_LOGIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_LoginClass
{
public:
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QSpacerItem *verticalSpacer_3;
    QLabel *label;
    QGridLayout *gridLayout;
    QLabel *lab_pwd;
    QSpacerItem *verticalSpacer;
    QLineEdit *EditPwd;
    QLabel *lab_user;
    QLineEdit *Edituser;
    QSpacerItem *verticalSpacer_2;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *btnLogin;
    QSpacerItem *horizontalSpacer;
    QPushButton *btnSign;
    QSpacerItem *horizontalSpacer_6;
    QPushButton *btnCancel;
    QSpacerItem *horizontalSpacer_3;

    void setupUi(QDialog *LoginClass)
    {
        if (LoginClass->objectName().isEmpty())
            LoginClass->setObjectName("LoginClass");
        LoginClass->resize(400, 400);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(LoginClass->sizePolicy().hasHeightForWidth());
        LoginClass->setSizePolicy(sizePolicy);
        LoginClass->setMinimumSize(QSize(400, 400));
        LoginClass->setMaximumSize(QSize(400, 400));
        LoginClass->setStyleSheet(QString::fromUtf8("QPushButton:hover {\n"
"    background-color: rgba(0, 0, 0, 0.1); /* \351\274\240\346\240\207\346\202\254\345\201\234\346\227\266\357\274\214\346\267\273\345\212\240\350\203\214\346\231\257\350\211\262 */\n"
"    border-radius: 35px; /* \345\242\236\345\212\240\345\234\206\350\247\222\345\215\212\345\276\204\357\274\214\344\275\277\345\205\266\346\257\224\345\233\276\346\240\207\346\233\264\345\244\247 */\n"
"    padding: 5px; /* \347\241\256\344\277\235\345\233\276\346\240\207\345\261\205\344\270\255 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: rgba(0, 0, 0, 0.2); /* \351\274\240\346\240\207\346\214\211\344\270\213\346\227\266\357\274\214\345\212\240\346\267\261\350\203\214\346\231\257\350\211\262 */\n"
"    border-radius: 35px; /* \345\242\236\345\212\240\345\234\206\350\247\222\345\215\212\345\276\204\357\274\214\344\275\277\345\205\266\346\257\224\345\233\276\346\240\207\346\233\264\345\244\247 */\n"
"    padding: 5px; /* \347\241\256\344\277\235\345\233\276\346\240\207\345\261\205\344"
                        "\270\255 */\n"
"}"));
        verticalLayout_2 = new QVBoxLayout(LoginClass);
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setContentsMargins(11, 11, 11, 11);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName("verticalLayout");
        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout->addItem(verticalSpacer_3);

        label = new QLabel(LoginClass);
        label->setObjectName("label");
        QFont font;
        font.setPointSize(18);
        label->setFont(font);
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label);

        gridLayout = new QGridLayout();
        gridLayout->setSpacing(6);
        gridLayout->setObjectName("gridLayout");
        lab_pwd = new QLabel(LoginClass);
        lab_pwd->setObjectName("lab_pwd");
        QFont font1;
        font1.setPointSize(16);
        lab_pwd->setFont(font1);
        lab_pwd->setLineWidth(0);
        lab_pwd->setMargin(1);

        gridLayout->addWidget(lab_pwd, 2, 0, 1, 1);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout->addItem(verticalSpacer, 3, 1, 1, 1);

        EditPwd = new QLineEdit(LoginClass);
        EditPwd->setObjectName("EditPwd");
        EditPwd->setMinimumSize(QSize(300, 50));
        EditPwd->setMaximumSize(QSize(300, 50));
        EditPwd->setEchoMode(QLineEdit::EchoMode::Password);

        gridLayout->addWidget(EditPwd, 2, 1, 1, 1);

        lab_user = new QLabel(LoginClass);
        lab_user->setObjectName("lab_user");
        lab_user->setFont(font1);

        gridLayout->addWidget(lab_user, 1, 0, 1, 1);

        Edituser = new QLineEdit(LoginClass);
        Edituser->setObjectName("Edituser");
        Edituser->setMinimumSize(QSize(300, 50));
        Edituser->setMaximumSize(QSize(300, 50));

        gridLayout->addWidget(Edituser, 1, 1, 1, 1);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        gridLayout->addItem(verticalSpacer_2, 0, 1, 1, 1);


        verticalLayout->addLayout(gridLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(6);
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_2);

        btnLogin = new QPushButton(LoginClass);
        btnLogin->setObjectName("btnLogin");
        QFont font2;
        font2.setPointSize(12);
        btnLogin->setFont(font2);

        horizontalLayout->addWidget(btnLogin);

        horizontalSpacer = new QSpacerItem(18, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        btnSign = new QPushButton(LoginClass);
        btnSign->setObjectName("btnSign");
        btnSign->setFont(font2);

        horizontalLayout->addWidget(btnSign);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_6);

        btnCancel = new QPushButton(LoginClass);
        btnCancel->setObjectName("btnCancel");
        btnCancel->setFont(font2);

        horizontalLayout->addWidget(btnCancel);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);


        verticalLayout->addLayout(horizontalLayout);


        verticalLayout_2->addLayout(verticalLayout);


        retranslateUi(LoginClass);

        QMetaObject::connectSlotsByName(LoginClass);
    } // setupUi

    void retranslateUi(QDialog *LoginClass)
    {
        LoginClass->setWindowTitle(QCoreApplication::translate("LoginClass", "Login", nullptr));
        label->setText(QCoreApplication::translate("LoginClass", "\344\272\221\347\233\230\345\256\242\346\210\267\347\253\257", nullptr));
        lab_pwd->setText(QCoreApplication::translate("LoginClass", "\345\257\206   \347\240\201", nullptr));
        lab_user->setText(QCoreApplication::translate("LoginClass", "\347\224\250\346\210\267\345\220\215", nullptr));
        btnLogin->setText(QCoreApplication::translate("LoginClass", "\347\231\273\351\231\206", nullptr));
        btnSign->setText(QCoreApplication::translate("LoginClass", "\346\263\250\345\206\214", nullptr));
        btnCancel->setText(QCoreApplication::translate("LoginClass", "\345\217\226\346\266\210", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LoginClass: public Ui_LoginClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGIN_H
