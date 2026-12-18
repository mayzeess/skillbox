#include "mainwindow.h"
#include <QApplication>
#include <QWebEngineView>
#include <QHBoxLayout>
#include <QPlainTextEdit>
#include <QFont>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QWidget w;

    QPlainTextEdit textEdit;
    QHBoxLayout hbox(&w);
    QWebEngineView webWindow;
    QString currentText = ""; // сразу присвоили пустую строку.
    // и потом вызвали от пустой строки webWindow.setHtml.
    // Если не вызывать метод  webWindow.setHtml, то весь webWindow не отображается.
    // На все окно только один большой textEdit

    webWindow.setHtml(currentText);
    QFont font = textEdit.font();
    font.setPointSize(16); // меняем шрифт внутри окна
    textEdit.setFont(font);

    QObject::connect(&textEdit, &QPlainTextEdit::textChanged, [&webWindow, &currentText, &textEdit](){
        currentText = textEdit.toPlainText();
        webWindow.setHtml(currentText);
    });

    hbox.addWidget(&textEdit);
    hbox.addWidget(&webWindow);

    w.setSizePolicy(w.sizePolicy()); // чтобы занимали равное пространство

    w.setFixedSize(1320, 1080);
    w.show();
    return QApplication::exec();
}