#ifndef LUZHIWIDGET_H
#define LUZHIWIDGET_H

#include <QWidget>

namespace Ui {
class luzhiwidget;
}

class luzhiwidget : public QWidget
{
    Q_OBJECT

public:
    explicit luzhiwidget(QWidget *parent = nullptr);
    ~luzhiwidget();

private:
    void initUi();

private:
    Ui::luzhiwidget *ui;
};

#endif // LUZHIWIDGET_H
