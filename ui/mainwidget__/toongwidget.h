#ifndef TOONGWIDGET_H
#define TOONGWIDGET_H

#include <QWidget>

namespace Ui {
class toongwidget;
}

class toongwidget : public QWidget
{
    Q_OBJECT

public:
    explicit toongwidget(QWidget *parent = nullptr);
    ~toongwidget();


private slots:
    void on_pushButton_clicked();

private:
    Ui::toongwidget *ui;
};

#endif // TOONGWIDGET_H
