#ifndef HELLOWORLDWIDGET_H
#define HELLOWORLDWIDGET_H

#include <QWidget>

class HelloWorldWidget : public QWidget
{
    Q_OBJECT

public:
    HelloWorldWidget(QWidget *parent = nullptr);
    ~HelloWorldWidget();
};
#endif // HELLOWORLDWIDGET_H
