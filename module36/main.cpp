#include "mainwindow.h"
#include <iostream>
#include <QApplication>
#include <QSlider>
#include <QVBoxLayout>
#include <QPushButton>
#include <QSize>
#include <QPainter>
#include <QPaintEvent>
#include <QCoreApplication>


class ColorfulCircle : public QPushButton{
    Q_OBJECT
    // переменные 3-х цветов
    QPixmap green;
    QPixmap yellow;
    QPixmap red;
    QPixmap currentColor; // текущий цвет
public:
    ColorfulCircle() = default;
    ColorfulCircle(QWidget *parent);
    void paintEvent(QPaintEvent *e) override;

    QSize minimumSizeHint() const override;

    // три метода для смены цвета
    void setGreen();
    void setYellow();
    void setRed();
};

ColorfulCircle::ColorfulCircle(QWidget *parent){
    setParent(parent);
    setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Fixed);

    green = QPixmap("public/green.png");
    yellow = QPixmap("public/yellow.png");
    red = QPixmap("public/red.png");
    currentColor = green;
    setGeometry(currentColor.rect());
}

QSize ColorfulCircle::minimumSizeHint() const{
    return QSize(100, 100);
}

void ColorfulCircle::paintEvent(QPaintEvent *e){
    QPainter p(this);
    p.drawPixmap(e->rect(), currentColor);
}

void ColorfulCircle::setGreen(){
    currentColor = green;
    update();
}

void ColorfulCircle::setYellow(){
    currentColor = yellow;
    update();
}

void ColorfulCircle::setRed(){
    currentColor = red;
    update();
}

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QWidget *window = new QWidget;
    auto *layout = new QVBoxLayout(window);

    auto *slider = new QSlider(Qt::Horizontal); // создали слайдер
    slider->setMaximum(100);
    slider->setMinimum(0);

    ColorfulCircle colorFigure(nullptr); // создаем фигуру
    colorFigure.setFixedSize(100, 100);

    layout->addWidget(&colorFigure);
    layout->addWidget(slider);

    QObject::connect(slider, &QSlider::valueChanged, [&slider, &colorFigure](int newValue){
        if (newValue < 34){ colorFigure.setGreen(); }
        else if (newValue > 66) {colorFigure.setRed();}
        else {colorFigure.setYellow();}
    });


    window->setFixedSize(200, 250);
    window->show();
    colorFigure.show();

    return QApplication::exec();
}

#include "main.moc"