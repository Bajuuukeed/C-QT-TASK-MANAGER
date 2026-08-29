#include "MainTaskAPP.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QPushButton>
#include <QListWidgetItem>

MainTaskAPP::MainTaskAPP(QWidget* parent) : QWidget(parent) {
  this->setFixedHeight(500);
  this->setWindowTitle("TASK-MANAGER - Bajenaru Catalin");
  this->setFixedWidth(500);
  QVBoxLayout* layouttotal = new QVBoxLayout();
  QHBoxLayout* layoutdebut = new QHBoxLayout();
  QPushButton* addbutton = new QPushButton("ADD", this);
  QPushButton* delbutton = new QPushButton("DELETE", this);
  layoutdebut->addWidget(addbutton);
  layoutdebut->addWidget(delbutton);
  listaTaskuri = new QListWidget(this);
  layouttotal->addLayout(layoutdebut);
  layouttotal->addWidget(listaTaskuri);
  this->setLayout(layouttotal);
  connect(addbutton, &QPushButton::clicked, this, &MainTaskAPP::addTask);
  connect(delbutton, &QPushButton::clicked, this, &MainTaskAPP::delTask);
}

void MainTaskAPP::addTask() {
  QListWidgetItem *item = new QListWidgetItem("Task nou", listaTaskuri);
  item->setFlags(item->flags() | Qt::ItemIsUserCheckable | Qt::ItemIsEditable);
  item->setCheckState(Qt::Unchecked);
  listaTaskuri->editItem(item);
}

void MainTaskAPP::delTask() {
  for (int i = listaTaskuri->count() - 1; i >= 0; --i) {
    QListWidgetItem *item = listaTaskuri->item(i);
    if (item->checkState() == Qt::Checked) {
      delete listaTaskuri->takeItem(i);
    }
  }
}