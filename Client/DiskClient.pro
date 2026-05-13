QT += core gui network widgets concurrent

CONFIG += c++17

TARGET = DiskClient
TEMPLATE = app

# UI 文件
FORMS += \
    UI/DiskClient.ui \
    UI/FileSystemView.ui \
    UI/Login.ui \
    UI/TProgress.ui \
    UI/UserInfoWidget.ui

# 资源文件
RESOURCES += DiskClient.qrc

# 源文件
SOURCES += \
    main.cpp \
    DiskClient.cpp \
    ToolClass/ShortTaskManage.cpp \
    ToolClass/SR_Tool.cpp \
    ToolClass/TaskQue.cpp \
    ToolClass/UdTool.cpp \
    WidgetClass/FileSystemView.cpp \
    WidgetClass/Login.cpp \
    WidgetClass/TProgress.cpp \
    WidgetClass/UserInfoWidget.cpp

# 头文件
HEADERS += \
    function.h \
    DiskClient.h \
    ToolClass/TaskQue.h \
    ToolClass/UdTool.h \
    ToolClass/SR_Tool.h \
    ToolClass/ShortTaskManage.h \
    WidgetClass/FileSystemView.h \
    WidgetClass/Login.h \
    WidgetClass/TProgress.h \
    WidgetClass/UserInfoWidget.h

# 包含路径
INCLUDEPATH += . ToolClass WidgetClass

# OpenSSL 和 ASIO（如果 Third_library 存在且需要）
exists(Third_library/openssl/include) {
    INCLUDEPATH += Third_library/openssl/include
    LIBS += -L$$PWD/Third_library/openssl/lib -llibcrypto -llibssl
}

exists(Third_library/asio/include) {
    INCLUDEPATH += Third_library/asio/include
}

DISTFILES += \
    sail.qss