#include "Navbar.h"
#include <QPushButton>
#include <QSvgWidget>
#include <QVBoxLayout>

Navbar::Navbar(QWidget *parent) : QWidget(parent) {
  QVBoxLayout *layout = new QVBoxLayout(this);
  layout->setSpacing(0);
  layout->setContentsMargins(0, 0, 0, 0);

  setSizePolicy(QSizePolicy::Fixed, QSizePolicy::Expanding);
  setFixedWidth(160);
  setStyleSheet("background-color: #1B1B1B;");

  QSvgWidget *logo = new QSvgWidget(":/icons/logo.svg");
  logo->setFixedSize(96, 26);
  layout->addWidget(logo, 0, Qt::AlignHCenter);

  layout->addStretch();
}
