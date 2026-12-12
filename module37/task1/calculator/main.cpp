#include "mainwindow.h"

#include <QApplication>
#include "calculatormainwindow.h"
#include "ui_calculator.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    CalculatorMainWindow w(nullptr);
    Ui::MainWindow calculator;
    calculator.setupUi(&w);
    w.lineEdit = calculator.lineEdit;
    w.lineEdit_2 = calculator.lineEdit_2;
    w.lineEdit_3 = calculator.lineEdit_3;
    w.lineEdit_4 = calculator.lineEdit_4;
    w.show();
    return QApplication::exec();
}