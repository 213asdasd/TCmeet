#include "luzhiwidget.h"
#include "ui_luzhiwidget.h"

luzhiwidget::luzhiwidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::luzhiwidget)
{
    ui->setupUi(this);
}

luzhiwidget::~luzhiwidget()
{
    delete ui;
}

void luzhiwidget::initUi()
{
    //progressBar写成一个进度条










}
