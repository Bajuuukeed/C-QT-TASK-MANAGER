#ifndef MAINTASKAPP_H
#define MAINTASKAPP_H

#include <QWidget>
#include <QListWidget>

class MainTaskAPP : public QWidget {
    Q_OBJECT
public:
    explicit MainTaskAPP(QWidget* parent = nullptr);

private slots:
    void addTask();
    void delTask();

private:
    QListWidget *listaTaskuri;
};

#endif // MAINTASKAPP_H