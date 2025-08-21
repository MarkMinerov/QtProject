#include <QApplication>
#include "mainwindow.h"
#include <QFile>
#include <QDebug>
#include <QFontDatabase>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);

    QFile file(":/assets/styles/style.qss");
    
    if (file.open(QFile::ReadOnly)) {
        QString styleSheet = QString::fromUtf8(file.readAll());
        app.setStyleSheet(styleSheet);
    } else {
        qWarning() << "Failed to load QSS file:" << file.errorString();
    }

    int fontId = QFontDatabase::addApplicationFont(":/assets/fonts/ProximaNova_Regular.ttf");
    QString family = QFontDatabase::applicationFontFamilies(fontId).at(0);
    app.setFont(QFont(family));

    MainWindow w;
    w.show();
    return app.exec();
}
