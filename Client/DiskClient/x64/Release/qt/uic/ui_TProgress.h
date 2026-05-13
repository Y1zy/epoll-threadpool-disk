/********************************************************************************
** Form generated from reading UI file 'TProgress.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_TPROGRESS_H
#define UI_TPROGRESS_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>

QT_BEGIN_NAMESPACE

class Ui_TProgressClass
{
public:
    QVBoxLayout *verticalLayout;
    QLabel *FileTitle;
    QHBoxLayout *horizontalLayout_2;
    QProgressBar *progressBar;
    QHBoxLayout *horizontalLayout;
    QPushButton *btncontine;
    QPushButton *btnstop;
    QPushButton *btnclose;

    void setupUi(QDialog *TProgressClass)
    {
        if (TProgressClass->objectName().isEmpty())
            TProgressClass->setObjectName("TProgressClass");
        TProgressClass->resize(527, 40);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Preferred, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(TProgressClass->sizePolicy().hasHeightForWidth());
        TProgressClass->setSizePolicy(sizePolicy);
        TProgressClass->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border: none; \n"
"    background-color: transparent; \n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: rgba(0, 0, 0, 0.1); /* \351\274\240\346\240\207\346\202\254\345\201\234\346\227\266\357\274\214\346\267\273\345\212\240\350\203\214\346\231\257\350\211\262 */\n"
"    border-radius: 5px; /* \345\242\236\345\212\240\345\234\206\350\247\222\345\215\212\345\276\204\357\274\214\344\275\277\345\205\266\346\257\224\345\233\276\346\240\207\346\233\264\345\244\247 */\n"
"    padding: 5px; /* \347\241\256\344\277\235\345\233\276\346\240\207\345\261\205\344\270\255 */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: rgba(0, 0, 0, 0.2); /* \351\274\240\346\240\207\346\214\211\344\270\213\346\227\266\357\274\214\345\212\240\346\267\261\350\203\214\346\231\257\350\211\262 */\n"
"    border-radius: 5px; /* \345\242\236\345\212\240\345\234\206\350\247\222\345\215\212\345\276\204\357\274\214\344\275\277\345\205\266\346\257\224\345\233\276\346\240\207\346\233\264\345\244\247 */"
                        "\n"
"    padding: 5px; /* \347\241\256\344\277\235\345\233\276\346\240\207\345\261\205\344\270\255 */\n"
"}\n"
"\n"
"QDialog{\n"
"	border: 1px solid;\n"
"}\n"
""));
        verticalLayout = new QVBoxLayout(TProgressClass);
        verticalLayout->setSpacing(0);
        verticalLayout->setContentsMargins(11, 11, 11, 11);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(3, 0, 0, 0);
        FileTitle = new QLabel(TProgressClass);
        FileTitle->setObjectName("FileTitle");
        FileTitle->setAlignment(Qt::AlignBottom|Qt::AlignLeading|Qt::AlignLeft);

        verticalLayout->addWidget(FileTitle);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setSpacing(2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        progressBar = new QProgressBar(TProgressClass);
        progressBar->setObjectName("progressBar");
        progressBar->setValue(0);

        horizontalLayout_2->addWidget(progressBar);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(4);
        horizontalLayout->setObjectName("horizontalLayout");
        btncontine = new QPushButton(TProgressClass);
        btncontine->setObjectName("btncontine");
        btncontine->setEnabled(true);
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(10);
        sizePolicy1.setVerticalStretch(10);
        sizePolicy1.setHeightForWidth(btncontine->sizePolicy().hasHeightForWidth());
        btncontine->setSizePolicy(sizePolicy1);
        btncontine->setStyleSheet(QString::fromUtf8(""));
        QIcon icon;
        icon.addFile(QString::fromUtf8("icon/TranStart.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btncontine->setIcon(icon);
        btncontine->setIconSize(QSize(20, 20));

        horizontalLayout->addWidget(btncontine);

        btnstop = new QPushButton(TProgressClass);
        btnstop->setObjectName("btnstop");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8("icon/TranEnd.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnstop->setIcon(icon1);
        btnstop->setIconSize(QSize(20, 20));

        horizontalLayout->addWidget(btnstop);

        btnclose = new QPushButton(TProgressClass);
        btnclose->setObjectName("btnclose");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8("icon/xx.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnclose->setIcon(icon2);
        btnclose->setIconSize(QSize(20, 20));

        horizontalLayout->addWidget(btnclose);


        horizontalLayout_2->addLayout(horizontalLayout);

        horizontalLayout_2->setStretch(0, 8);
        horizontalLayout_2->setStretch(1, 1);

        verticalLayout->addLayout(horizontalLayout_2);

        verticalLayout->setStretch(0, 3);
        verticalLayout->setStretch(1, 7);

        retranslateUi(TProgressClass);

        QMetaObject::connectSlotsByName(TProgressClass);
    } // setupUi

    void retranslateUi(QDialog *TProgressClass)
    {
        TProgressClass->setWindowTitle(QCoreApplication::translate("TProgressClass", "TProgress", nullptr));
        FileTitle->setText(QCoreApplication::translate("TProgressClass", "\346\255\243\345\234\250\344\270\212\344\274\240\357\274\232", nullptr));
        btncontine->setText(QString());
        btnstop->setText(QString());
        btnclose->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class TProgressClass: public Ui_TProgressClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_TPROGRESS_H
