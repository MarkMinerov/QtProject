#include "MainWindow.h"
#include "Navbar/Navbar.h"

#include <QDebug>
#include <QHBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QWidget>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) {
  // main window settings
  resize(960, 640);
  setWindowFlags(Qt::FramelessWindowHint);
  setAutoFillBackground(true);
  QPalette pal = palette();
  pal.setColor(QPalette::Window, QColor("#161616"));
  setPalette(pal);

  // window content
  QWidget *central = new QWidget(this);
  setCentralWidget(central);

  QHBoxLayout *layout = new QHBoxLayout(central);
  layout->setContentsMargins(0, 0, 0, 0);
  layout->setSpacing(0);

  Navbar *navbar = new Navbar();
  layout->addWidget(navbar);

  QWidget *contentWidget = new QWidget(central);
  contentWidget->setStyleSheet("background-color: #161616;");
  QHBoxLayout *content = new QHBoxLayout(contentWidget);

  layout->addWidget(contentWidget);
}
