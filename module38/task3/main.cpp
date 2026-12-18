#include <QApplication>
#include <QWidget>
#include <QLabel>
#include <QSlider>
#include <QPushButton>
#include <QVBoxLayout>
#include <QFileDialog>
#include <QImage>
#include <QPixmap>
#include <QtConcurrent/QtConcurrent>
#include <QGraphicsPixmapItem>
#include <QPainter>
#include <QGraphicsScene>
#include <QGraphicsBlurEffect>

QImage blurImage(QImage source, int blurRadius){ // заготовка программы в лекции (изменяю ее)
    if (source.isNull()) return QImage();
    QGraphicsScene scene;
    QGraphicsPixmapItem item;
    item.setPixmap(QPixmap::fromImage(source));
    //
    auto *blur = new QGraphicsBlurEffect;
    blur->setBlurRadius(blurRadius);
    item.setGraphicsEffect(blur);
    scene.addItem(&item);
    QImage result(source.size(), QImage::Format_ARGB32);
    result.fill(Qt::transparent);
    QPainter painter(&result);
    scene.render(&painter, QRectF(), QRectF(0, 0, source.width(), source.height()));
    return result;
}

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QWidget w;

    QVBoxLayout vbox(&w);

    QLabel imageLabel;
    QImage image;
    QSlider slider;
    slider.setOrientation(Qt::Horizontal);
    slider.setMaximum(0);
    slider.setMaximum(10);

    QPushButton button("open file");

    vbox.addWidget(&imageLabel);
    vbox.addWidget(&slider);
    vbox.addWidget(&button);

    QString filePath;
    int blurRadius;

    QObject::connect(&button, &QPushButton::clicked, [&filePath, &image, &imageLabel](){ // открытие файла
        filePath = QFileDialog::getOpenFileName(nullptr, "Open file", "C:/", "Image files (*.jpg *.png)");
        image.load(filePath);
        imageLabel.setPixmap(QPixmap::fromImage(image));
    });

    QObject::connect(&slider, &QSlider::valueChanged, [&image, &imageLabel, &blurRadius, &slider](){ // при движении слайдера
        blurRadius = slider.value();
        imageLabel.setPixmap(QPixmap::fromImage(blurImage(image, blurRadius).scaled(
            imageLabel.width(), imageLabel.height(), Qt::KeepAspectRatio
        )));
    });

    w.resize(600, 800);
    w.show();
    return QApplication::exec();
}

#include "main.moc"