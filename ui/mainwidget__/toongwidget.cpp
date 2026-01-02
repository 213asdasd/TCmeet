#include "toongwidget.h"
#include "ui_toongwidget.h"

#include <QClipboard>

toongwidget::toongwidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::toongwidget)
{
    ui->setupUi(this);


    // 1. 设置按钮文本为 HTML 格式的链接（href 是目标链接，标签内是按钮显示文字）
    ui->linkbtn->setText("<a href='https://www.example.com'>重置链接</a>");

    // 2. 启用文本交互（让链接可点击）
    ui->linkbtn->setTextInteractionFlags(Qt::TextBrowserInteraction);

    // 3. 允许打开外部链接（点击后自动调用系统默认浏览器）
    ui->linkbtn->setOpenExternalLinks(true);

    // 可选：去除按钮默认边框，让它更像纯文本链接
    ui->linkbtn->setStyleSheet("border: none; color: #2980b9; text-decoration: underline;");


    ui->lineEdit->setText(tr("https://meeting.tencent.com/j/J9nVavOzZJj"));





}

toongwidget::~toongwidget()
{
    delete ui;
}

void toongwidget::on_pushButton_clicked()
{
    QString inputtext=ui->lineEdit->text().trimmed();// trimmed() 去除首尾空格

    inputtext="在【腾讯会议】添加我为联系人，体验高效便捷的会议邀约："+inputtext;

    if(inputtext.isEmpty())
    {
        return;
    }

    QClipboard *clipboard=QApplication::clipboard();
    clipboard->setText(inputtext);

}



