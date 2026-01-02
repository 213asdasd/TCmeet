#include "dialogmainwindow.h"
#include "ui_dialogmainwindow.h"

dialogMainWindow::dialogMainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::dialogMainWindow)
{
    ui->setupUi(this);
    \

    _login_dlg=new Dialog(this);

    setCentralWidget(_login_dlg);

    // _login_dlg->show();

    _reg_dlg=new Dialogmessage(this);
    _reg_dlg->hide();

    connect(_login_dlg,&Dialog::onphonebtnclicked,this,&dialogMainWindow::btnconnect);
    connect(_reg_dlg,&Dialogmessage::return_dialog,this,&dialogMainWindow::backconnect);

    _login_dlg->setWindowFlags(Qt::CustomizeWindowHint|Qt::FramelessWindowHint);
    _reg_dlg->setWindowFlags(Qt::CustomizeWindowHint|Qt::FramelessWindowHint);


}

dialogMainWindow::~dialogMainWindow()
{
    delete ui;
}

void dialogMainWindow::btnconnect()
{
    QWidget *oldWidget = takeCentralWidget();
    if (oldWidget) {
        oldWidget->hide(); // 仅隐藏，不删除
    }

    setCentralWidget(_reg_dlg);
    // _login_dlg->hide();
    _reg_dlg->show();
}

void dialogMainWindow::backconnect()
{

    QWidget *oldWidget = takeCentralWidget();
    if (oldWidget) {
        oldWidget->hide();
    }
    setCentralWidget(_login_dlg);
    // _reg_dlg->hide();
    _login_dlg->show();


}
