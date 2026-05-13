/****************************************************************************
** Meta object code from reading C++ file 'DiskClient.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.11.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../../DiskClient.h"
#include <QtGui/qtextcursor.h>
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'DiskClient.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.11.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN10DiskClientE_t {};
} // unnamed namespace

template <> constexpr inline auto DiskClient::qt_create_metaobjectdata<qt_meta_tag_ZN10DiskClientE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "DiskClient",
        "widgetChaned",
        "",
        "on_BtnInfo_clicked",
        "do_createDir",
        "parentID",
        "newdirname",
        "do_getFileinfo",
        "std::shared_ptr<std::vector<FILEINFO>>",
        "vet",
        "do_delFile",
        "fileif",
        "filename",
        "do_btnPuts_clicked",
        "do_Gets_clicked",
        "ItemDate",
        "item",
        "do_error",
        "message"
    };

    QtMocHelpers::UintData qt_methods {
        // Slot 'widgetChaned'
        QtMocHelpers::SlotData<void()>(1, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'on_BtnInfo_clicked'
        QtMocHelpers::SlotData<void()>(3, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'do_createDir'
        QtMocHelpers::SlotData<void(quint64, QString)>(4, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::ULongLong, 5 }, { QMetaType::QString, 6 },
        }}),
        // Slot 'do_getFileinfo'
        QtMocHelpers::SlotData<void(std::shared_ptr<std::vector<FILEINFO>>)>(7, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 8, 9 },
        }}),
        // Slot 'do_delFile'
        QtMocHelpers::SlotData<void(quint64, QString)>(10, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::ULongLong, 11 }, { QMetaType::QString, 12 },
        }}),
        // Slot 'do_btnPuts_clicked'
        QtMocHelpers::SlotData<void()>(13, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'do_Gets_clicked'
        QtMocHelpers::SlotData<void(ItemDate)>(14, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { 0x80000000 | 15, 16 },
        }}),
        // Slot 'do_error'
        QtMocHelpers::SlotData<void(QString)>(17, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 18 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<DiskClient, qt_meta_tag_ZN10DiskClientE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject DiskClient::staticMetaObject = { {
    QMetaObject::SuperData::link<QMainWindow::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10DiskClientE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10DiskClientE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN10DiskClientE_t>.metaTypes,
    nullptr
} };

void DiskClient::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<DiskClient *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->widgetChaned(); break;
        case 1: _t->on_BtnInfo_clicked(); break;
        case 2: _t->do_createDir((*reinterpret_cast<std::add_pointer_t<quint64>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 3: _t->do_getFileinfo((*reinterpret_cast<std::add_pointer_t<std::shared_ptr<std::vector<FILEINFO>>>>(_a[1]))); break;
        case 4: _t->do_delFile((*reinterpret_cast<std::add_pointer_t<quint64>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2]))); break;
        case 5: _t->do_btnPuts_clicked(); break;
        case 6: _t->do_Gets_clicked((*reinterpret_cast<std::add_pointer_t<ItemDate>>(_a[1]))); break;
        case 7: _t->do_error((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject *DiskClient::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *DiskClient::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN10DiskClientE_t>.strings))
        return static_cast<void*>(this);
    return QMainWindow::qt_metacast(_clname);
}

int DiskClient::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 8)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 8;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 8)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 8;
    }
    return _id;
}
QT_WARNING_POP
