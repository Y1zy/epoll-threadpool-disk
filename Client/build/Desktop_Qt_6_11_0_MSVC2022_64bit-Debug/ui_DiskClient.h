/********************************************************************************
** Form generated from reading UI file 'DiskClient.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DISKCLIENT_H
#define UI_DISKCLIENT_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DiskClientClass
{
public:
    QWidget *centralWidget;
    QHBoxLayout *horizontalLayout_2;
    QWidget *widget;
    QVBoxLayout *verticalLayout_4;
    QVBoxLayout *verticalLayout;
    QPushButton *btnFile;
    QLabel *label;
    QVBoxLayout *verticalLayout_2;
    QPushButton *btnTran;
    QLabel *label_2;
    QVBoxLayout *verticalLayout_6;
    QSpacerItem *verticalSpacer;
    QVBoxLayout *verticalLayout_3;
    QPushButton *BtnInfo;
    QLabel *label_3;
    QStackedWidget *stackedWidget;
    QWidget *one;
    QVBoxLayout *verticalLayout_5;
    QStackedWidget *FileView;
    QWidget *two;
    QVBoxLayout *verticalLayout_9;
    QScrollArea *scrollArea;
    QWidget *TranContents;
    QVBoxLayout *verticalLayout_8;
    QVBoxLayout *TranList;

    void setupUi(QMainWindow *DiskClientClass)
    {
        if (DiskClientClass->objectName().isEmpty())
            DiskClientClass->setObjectName("DiskClientClass");
        DiskClientClass->resize(1057, 722);
        DiskClientClass->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    border: none; /* \345\216\273\346\216\211\350\276\271\346\241\206 */\n"
"    border-radius: 35px; /* \345\260\206\346\214\211\351\222\256\345\217\230\344\270\272\345\216\237\345\236\213\357\274\214\345\215\212\345\276\204\350\256\276\347\275\256\344\270\272\345\256\275\345\272\246\346\210\226\351\253\230\345\272\246\347\232\204\344\270\200\345\215\212 */\n"
"    background-color: transparent; /* \350\203\214\346\231\257\351\200\217\346\230\216 */\n"
"    width: 70px; /* \350\256\276\347\275\256\346\214\211\351\222\256\347\232\204\345\256\275\345\272\246 */\n"
"    height: 70px; /* \350\256\276\347\275\256\346\214\211\351\222\256\347\232\204\351\253\230\345\272\246 */\n"
"}\n"
"\n"
""));
        centralWidget = new QWidget(DiskClientClass);
        centralWidget->setObjectName("centralWidget");
        centralWidget->setStyleSheet(QString::fromUtf8("QStackedWidget{ border-left: 1px solid; }"));
        horizontalLayout_2 = new QHBoxLayout(centralWidget);
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        widget = new QWidget(centralWidget);
        widget->setObjectName("widget");
        widget->setStyleSheet(QString::fromUtf8("QPushButton:hover {\n"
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
"}\n"
"\n"
"\n"
""));
        verticalLayout_4 = new QVBoxLayout(widget);
        verticalLayout_4->setSpacing(6);
        verticalLayout_4->setContentsMargins(11, 11, 11, 11);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setSpacing(6);
        verticalLayout->setObjectName("verticalLayout");
        btnFile = new QPushButton(widget);
        btnFile->setObjectName("btnFile");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icon/icon/FileWidget.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnFile->setIcon(icon);
        btnFile->setIconSize(QSize(75, 70));

        verticalLayout->addWidget(btnFile);

        label = new QLabel(widget);
        label->setObjectName("label");
        label->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout->addWidget(label);


        verticalLayout_4->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setSpacing(6);
        verticalLayout_2->setObjectName("verticalLayout_2");
        btnTran = new QPushButton(widget);
        btnTran->setObjectName("btnTran");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icon/icon/TranWidget.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        btnTran->setIcon(icon1);
        btnTran->setIconSize(QSize(50, 50));

        verticalLayout_2->addWidget(btnTran);

        label_2 = new QLabel(widget);
        label_2->setObjectName("label_2");
        label_2->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_2->addWidget(label_2);


        verticalLayout_4->addLayout(verticalLayout_2);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setSpacing(6);
        verticalLayout_6->setObjectName("verticalLayout_6");

        verticalLayout_4->addLayout(verticalLayout_6);

        verticalSpacer = new QSpacerItem(20, 334, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_4->addItem(verticalSpacer);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(6);
        verticalLayout_3->setObjectName("verticalLayout_3");
        BtnInfo = new QPushButton(widget);
        BtnInfo->setObjectName("BtnInfo");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icon/icon/UserInfo.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        BtnInfo->setIcon(icon2);
        BtnInfo->setIconSize(QSize(50, 50));

        verticalLayout_3->addWidget(BtnInfo);

        label_3 = new QLabel(widget);
        label_3->setObjectName("label_3");
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);

        verticalLayout_3->addWidget(label_3);


        verticalLayout_4->addLayout(verticalLayout_3);


        horizontalLayout_2->addWidget(widget);

        stackedWidget = new QStackedWidget(centralWidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setStyleSheet(QString::fromUtf8("QPushButton:hover {\n"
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
        one = new QWidget();
        one->setObjectName("one");
        verticalLayout_5 = new QVBoxLayout(one);
        verticalLayout_5->setSpacing(6);
        verticalLayout_5->setContentsMargins(11, 11, 11, 11);
        verticalLayout_5->setObjectName("verticalLayout_5");
        FileView = new QStackedWidget(one);
        FileView->setObjectName("FileView");

        verticalLayout_5->addWidget(FileView);

        stackedWidget->addWidget(one);
        two = new QWidget();
        two->setObjectName("two");
        verticalLayout_9 = new QVBoxLayout(two);
        verticalLayout_9->setSpacing(6);
        verticalLayout_9->setContentsMargins(11, 11, 11, 11);
        verticalLayout_9->setObjectName("verticalLayout_9");
        scrollArea = new QScrollArea(two);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setWidgetResizable(true);
        scrollArea->setAlignment(Qt::AlignmentFlag::AlignLeading|Qt::AlignmentFlag::AlignLeft|Qt::AlignmentFlag::AlignTop);
        TranContents = new QWidget();
        TranContents->setObjectName("TranContents");
        TranContents->setGeometry(QRect(0, 0, 66, 20));
        verticalLayout_8 = new QVBoxLayout(TranContents);
        verticalLayout_8->setSpacing(6);
        verticalLayout_8->setContentsMargins(11, 11, 11, 11);
        verticalLayout_8->setObjectName("verticalLayout_8");
        TranList = new QVBoxLayout();
        TranList->setSpacing(2);
        TranList->setObjectName("TranList");

        verticalLayout_8->addLayout(TranList);

        scrollArea->setWidget(TranContents);

        verticalLayout_9->addWidget(scrollArea);

        stackedWidget->addWidget(two);

        horizontalLayout_2->addWidget(stackedWidget);

        DiskClientClass->setCentralWidget(centralWidget);

        retranslateUi(DiskClientClass);

        stackedWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(DiskClientClass);
    } // setupUi

    void retranslateUi(QMainWindow *DiskClientClass)
    {
        DiskClientClass->setWindowTitle(QCoreApplication::translate("DiskClientClass", "DiskClient", nullptr));
        btnFile->setText(QString());
        label->setText(QCoreApplication::translate("DiskClientClass", "\346\226\207\344\273\266", nullptr));
        btnTran->setText(QString());
        label_2->setText(QCoreApplication::translate("DiskClientClass", "\344\274\240\350\276\223", nullptr));
        BtnInfo->setText(QString());
        label_3->setText(QCoreApplication::translate("DiskClientClass", "\344\270\252\344\272\272\344\277\241\346\201\257", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DiskClientClass: public Ui_DiskClientClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DISKCLIENT_H
