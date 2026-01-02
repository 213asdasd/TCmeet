#ifndef MEETWIDGET_H
#define MEETWIDGET_H

#include <QWidget>
#include<QDate>

namespace Ui {
class meetwidget;
}


class meetwidget : public QWidget
{
    Q_OBJECT

public:
    explicit meetwidget(QWidget *parent = nullptr);
    ~meetwidget();

    void initUi();

private slots:
    void on_btn1_clicked();
    



private:
    Ui::meetwidget *ui;
};

#endif // MEETWIDGET_H
