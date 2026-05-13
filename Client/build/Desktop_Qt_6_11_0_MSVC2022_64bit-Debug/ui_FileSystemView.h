/********************************************************************************
** Form generated from reading UI file 'FileSystemView.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_FILESYSTEMVIEW_H
#define UI_FILESYSTEMVIEW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_FileSystemViewClass
{
public:
    QAction *actupfile;
    QAction *actdown;
    QAction *actdelete;
    QAction *actback;
    QAction *actRefresh;
    QAction *actcreateDir;
    QStackedWidget *RootWidget;

    void setupUi(QWidget *FileSystemViewClass)
    {
        if (FileSystemViewClass->objectName().isEmpty())
            FileSystemViewClass->setObjectName("FileSystemViewClass");
        FileSystemViewClass->resize(973, 654);
        actupfile = new QAction(FileSystemViewClass);
        actupfile->setObjectName("actupfile");
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/icon/icon/TranOpen.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actupfile->setIcon(icon);
        actupfile->setMenuRole(QAction::MenuRole::NoRole);
        actdown = new QAction(FileSystemViewClass);
        actdown->setObjectName("actdown");
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/icon/icon/downIcon.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actdown->setIcon(icon1);
        actdown->setMenuRole(QAction::MenuRole::NoRole);
        actdelete = new QAction(FileSystemViewClass);
        actdelete->setObjectName("actdelete");
        QIcon icon2;
        icon2.addFile(QString::fromUtf8(":/icon/icon/deleteIcon.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actdelete->setIcon(icon2);
        actdelete->setMenuRole(QAction::MenuRole::NoRole);
        actback = new QAction(FileSystemViewClass);
        actback->setObjectName("actback");
        QIcon icon3;
        icon3.addFile(QString::fromUtf8(":/icon/icon/bcakIcon.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actback->setIcon(icon3);
        actback->setMenuRole(QAction::MenuRole::NoRole);
        actRefresh = new QAction(FileSystemViewClass);
        actRefresh->setObjectName("actRefresh");
        QIcon icon4;
        icon4.addFile(QString::fromUtf8(":/icon/icon/refreshIcon.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actRefresh->setIcon(icon4);
        actRefresh->setMenuRole(QAction::MenuRole::NoRole);
        actcreateDir = new QAction(FileSystemViewClass);
        actcreateDir->setObjectName("actcreateDir");
        QIcon icon5;
        icon5.addFile(QString::fromUtf8(":/icon/icon/createDir.svg"), QSize(), QIcon::Mode::Normal, QIcon::State::Off);
        actcreateDir->setIcon(icon5);
        actcreateDir->setMenuRole(QAction::MenuRole::NoRole);
        RootWidget = new QStackedWidget(FileSystemViewClass);
        RootWidget->setObjectName("RootWidget");
        RootWidget->setGeometry(QRect(80, 40, 772, 474));

        retranslateUi(FileSystemViewClass);

        QMetaObject::connectSlotsByName(FileSystemViewClass);
    } // setupUi

    void retranslateUi(QWidget *FileSystemViewClass)
    {
        FileSystemViewClass->setWindowTitle(QCoreApplication::translate("FileSystemViewClass", "FileSystemView", nullptr));
        actupfile->setText(QCoreApplication::translate("FileSystemViewClass", "\344\270\212\344\274\240\346\226\207\344\273\266", nullptr));
        actdown->setText(QCoreApplication::translate("FileSystemViewClass", "\344\270\213\350\275\275\346\226\207\344\273\266", nullptr));
        actdelete->setText(QCoreApplication::translate("FileSystemViewClass", "\345\210\240\351\231\244\346\226\207\344\273\266", nullptr));
        actback->setText(QCoreApplication::translate("FileSystemViewClass", "\350\277\224\345\233\236", nullptr));
        actRefresh->setText(QCoreApplication::translate("FileSystemViewClass", "\345\210\267\346\226\260\350\247\206\345\233\276", nullptr));
        actcreateDir->setText(QCoreApplication::translate("FileSystemViewClass", "\345\210\233\345\273\272\346\226\207\344\273\266\345\244\271", nullptr));
    } // retranslateUi

};

namespace Ui {
    class FileSystemViewClass: public Ui_FileSystemViewClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_FILESYSTEMVIEW_H
