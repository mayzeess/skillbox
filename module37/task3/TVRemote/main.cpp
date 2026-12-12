#include "mainwindow.h"
#include "./ui_remotetv.h"
#include "remotetvmainwindow.h"
#include <QApplication>


int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    RemoteTVMainWindow w(nullptr);
    Ui::MainWindow removetv;
    removetv.setupUi(&w);
    w.lineEdit = removetv.lineEdit;
    w.lineEdit_2 = removetv.lineEdit_2;
    w.resize(240, 680);
    w.show();
    return QApplication::exec();
}