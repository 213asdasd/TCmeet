#include "dialog.h"
#include "./ui_dialog.h"

Dialog::Dialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::Dialog)
{
    ui->setupUi(this);

    connect(ui->phonebtn,&QPushButton::clicked,this,&Dialog::onphonebtnclicked);

}

Dialog::~Dialog()
{
    delete ui;
}

void Dialog::intiUI()
{

}

void Dialog::on_wxbtn_clicked()
{
    qDebug()<<"phonebtn";


}

void Dialog::on_phonebtn_clicked()
{
    qDebug()<<"phonebtn";
    // emit onphonebtnclicked();

}

void Dialog::on_emailbtn_clicked()
{
    qDebug()<<"emailbtn";

}

void Dialog::on_ssobtn_clicked()
{
    qDebug()<<"ssobtn";

}

void Dialog::on_qywxbtn_clicked()
{
    qDebug()<<"qywxbtn";

}
