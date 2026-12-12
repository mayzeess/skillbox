#ifndef CALCULATORMAINWINDOW_H
#define CALCULATORMAINWINDOW_H

#include <QMainWindow>
#include <QtWidgets/QLineEdit>
#include <string>
#include <QString>
using namespace std;

class CalculatorMainWindow : public QMainWindow{
    Q_OBJECT
public:
    CalculatorMainWindow(QWidget* parent = nullptr) : QMainWindow(parent) {}
    QLineEdit *lineEdit = nullptr; // первое число
    QLineEdit *lineEdit_2 = nullptr; // второе число
    QLineEdit *lineEdit_3 = nullptr; // результат
    QLineEdit *lineEdit_4 = nullptr; // знак
    bool currentNumber = false; // булева переменная для определения, какое число сейчас вводить, первое (false) или второе (true)

    QLineEdit* LineEditCurrent(bool currentNumber){ // функция, возвращает в какую строку записываем число
        return (currentNumber ? lineEdit_2 : lineEdit);
    }

    void inputNumber(char number){ // функция для ввода числа в нужную строку
        QLineEdit* currentLine = LineEditCurrent(currentNumber);
        currentLine->setText(currentLine->text() + number);
    }

public slots:
    void add1() { inputNumber('1'); }
    void add2() { inputNumber('2'); }
    void add3() { inputNumber('3'); }
    void add4() { inputNumber('4'); }
    void add5() { inputNumber('5'); }
    void add6() { inputNumber('6'); }
    void add7() { inputNumber('7'); }
    void add8() { inputNumber('8'); }
    void add9() { inputNumber('9'); }
    void add0() { inputNumber('0'); }

    void clear() {
        lineEdit->setText("");
        lineEdit_2->setText("");
        lineEdit_3->setText("");
        lineEdit_4->setText("");
        currentNumber = false;
    }
    void addNumber() {
        lineEdit_4->setText("+");
        currentNumber = true;
    }

    void subtract() {
        lineEdit_4->setText("-");
        currentNumber = true;
    }
    void multiply() {
        lineEdit_4->setText("*");
        currentNumber = true;
    }
    void divide() {
        lineEdit_4->setText("/");
        currentNumber = true;
    }
    void equals() {
        auto num1 = lineEdit->text().toDouble();
        auto num2 = lineEdit_2->text().toDouble();
        auto result = 0.0;

        if (lineEdit_4->text().toStdString() == "+"){ result = num1 + num2; }
        if (lineEdit_4->text().toStdString() == "-"){ result = num1 - num2; }
        if (lineEdit_4->text().toStdString() == "*"){ result = num1 * num2; }
        if (lineEdit_4->text().toStdString() == "/"){ result = num1 / num2; }

        lineEdit_3->setText(QString::number(result));
    }
};

#endif // CALCULATORMAINWINDOW_H