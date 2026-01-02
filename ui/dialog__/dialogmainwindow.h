#ifndef DIALOGMAINWINDOW_H
#define DIALOGMAINWINDOW_H

#include <QMainWindow>
#include "dialog.h"
#include "dialogmessage.h"


namespace Ui {
class dialogMainWindow;
}

class dialogMainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit dialogMainWindow(QWidget *parent = nullptr);
    ~dialogMainWindow();

private slots:
    void btnconnect();
    void backconnect();


private:
    Ui::dialogMainWindow *ui;

    Dialog *_login_dlg;
    Dialogmessage *_reg_dlg;
};

#endif // DIALOGMAINWINDOW_H
