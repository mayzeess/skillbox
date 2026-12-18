#include "mainwindow.h"
#include <QApplication>
#include <QPushButton>
#include <QPixmap>
#include <QPainter>
#include <QPaintEvent>
#include <QMediaPlayer>

class ImageButton : public QPushButton{
    Q_OBJECT
    QPixmap press;
    QPixmap notPress;
    QPixmap current;
public:
    ImageButton() = default;
    ImageButton(QWidget *parent);
    void paintEvent(QPaintEvent *e) override;

    void setPress();
    void setNotPress();
};

ImageButton::ImageButton(QWidget *parent){
    setParent(parent);
    setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);
    press = QPixmap("D:/skillbox/module38/homework/task1/public/green.png");
    notPress = QPixmap("D:/skillbox/module38/homework/task1/public/red.png");
    current = notPress;
    setGeometry(current.rect());
    connect(this, &QPushButton::pressed, this, &ImageButton::setPress); // пока держим кнопку
    connect(this, &QPushButton::released, this, &ImageButton::setNotPress); // когда отпустили кнопку
}

void ImageButton::paintEvent(QPaintEvent *e){
    QPainter p(this);
    p.drawPixmap(e->rect(), current);
}

void ImageButton::setPress(){
    current = press;
    update();
}

void ImageButton::setNotPress(){
    current = notPress;
    update();
}

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QWidget w;

    // добавляем звук
    QString filePath = "D:/skillbox/module38/homework/task1/public/sound.mp3";

    auto *sound = new QMediaPlayer(&w);
    auto button = new ImageButton(&w);

    QObject::connect(button, &ImageButton::pressed, [sound, &filePath](){ // воспроизводим звук, при удержании кпонки
        sound->setMedia(QUrl::fromLocalFile(filePath));
        sound->setVolume(10);
        sound->play();
    });
    button->resize(240, 240);

    w.setFixedSize(240, 240);
    w.show();
    return QApplication::exec();
}

#include "main.moc"