#include "dialogmessage.h"
#include "ui_dialogmessage.h"

Dialogmessage::Dialogmessage(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialogmessage)
{
    ui->setupUi(this);




    connect(ui->backbtn,&QPushButton::clicked,this,&Dialogmessage::return_dialog);


}

Dialogmessage::~Dialogmessage()
{
    delete ui;
}
