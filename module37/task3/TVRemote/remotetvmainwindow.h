#ifndef REMOTETVMAINWINDOW_H
#define REMOTETVMAINWINDOW_H

#include <QMainWindow>
#include <QtWidgets/QLineEdit>
#include <QString>
#include <QTimer> // добавляем таймер
using namespace std;

class RemoteTVMainWindow : public QMainWindow{
    Q_OBJECT
public:
    QLineEdit *lineEdit = nullptr;
    QLineEdit *lineEdit_2 = nullptr;
    RemoteTVMainWindow(QWidget* parent) : QMainWindow(parent){}
    string currentVolume = "0";
    string currentChannel = "0";

    void addChanel(char num){
        currentChannel += num;
        int numberChanel = stoi(currentChannel);
        if (numberChanel < 1 || numberChanel > 999) currentChannel = num; // обнуляем, если канал больше 999 или меньшее 1
        lineEdit->setText(QString::fromStdString(currentChannel));
    }

    void changeChannel(bool plus){ // функция переключения канала
        int numberChanel = stoi(currentChannel);
        plus ? numberChanel++ : numberChanel--;
        if (numberChanel < 1) numberChanel = 1; // минимальный канал 1
        else if (numberChanel > 999) numberChanel = 999; // максимальный 999
        currentChannel = to_string(numberChanel);
        lineEdit->setText(QString::fromStdString(currentChannel));
    }

    void changeVolume(bool plus){ // функция переключения звука
        int volume = stoi(currentVolume);
        plus ? volume+=10 : volume-=10;
        if (volume < 0) volume = 0;
        else if (volume > 100) volume = 100;
        currentVolume = to_string(volume);
        lineEdit_2->setText(QString::fromStdString(currentVolume));
    }

public slots:
    void add1(){ addChanel('1'); };
    void add2(){ addChanel('2'); };
    void add3(){ addChanel('3'); };
    void add4(){ addChanel('4'); };
    void add5(){ addChanel('5'); };
    void add6(){ addChanel('6'); };
    void add7(){ addChanel('7'); };
    void add8(){ addChanel('8'); };
    void add9(){ addChanel('9'); };
    void add0(){ addChanel('0'); };
    void plusChannel() { changeChannel(true); }
    void minusChannel() { changeChannel(false); }

    void plusVolume(){ changeVolume(true); }
    void minusVolume() { changeVolume(false); }
};

#endif // REMOTETVMAINWINDOW_H
