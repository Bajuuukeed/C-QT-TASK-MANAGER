#include <QApplication>
#include <QPushButton>
#include "MainTaskAPP.h"
int main(int argc, char *argv[]) {
    QApplication a(argc, argv);
     MainTaskAPP* ap = new MainTaskAPP();
     ap->show();
    return QApplication::exec();
}