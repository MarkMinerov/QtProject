#include "mainwindow.h"
#include <QDebug>
#include <QHBoxLayout>
#include <QPushButton>
#include <QWidget>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) {
  QWidget *central = new QWidget(this);
  setCentralWidget(central);

  // Layout
  QHBoxLayout *layout = new QHBoxLayout(central);

  // Кнопки
  btnOk = new QPushButton("Привет мир", this);
  btnCancel = new QPushButton("Cancel", this);

  btnOk->setObjectName("okButton");
  btnCancel->setObjectName("cancelButton");

  layout->addWidget(btnOk);
  layout->addWidget(btnCancel);

  // Сигналы
  connect(btnOk, &QPushButton::clicked, []() { qDebug() << "OK clicked!"; });

  connect(btnCancel, &QPushButton::clicked,
          []() { qDebug() << "Cancel clicked!"; });

  // Настройка окна
  setWindowTitle("Manual Qt UI");
  resize(300, 100);
}
