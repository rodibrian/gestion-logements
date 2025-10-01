#-------------------------------------------------
#
# Project created by QtCreator 2020-11-03T09:54:20
#
#-------------------------------------------------

QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = Projet_logement
TEMPLATE = app


SOURCES += main.cpp\
        mainwindow.cpp \
    etudiant.cpp \
    nouveau.cpp \
    repartition.cpp \
    porte.cpp \
    information.cpp \
    logement.cpp \
    squellette.cpp

HEADERS  += mainwindow.h \
    etudiant.h \
    nouveau.h \
    repartition.h \
    porte.h \
    information.h \
    logement.h \
    squellette.h

FORMS    += mainwindow.ui \
    etudiant.ui \
    nouveau.ui \
    repartition.ui \
    porte.ui \
    information.ui \
    logement.ui

RESOURCES += \
    src_image.qrc
