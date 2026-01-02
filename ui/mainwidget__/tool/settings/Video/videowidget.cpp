#include "videowidget.h"

#include <QMessageBox>

VideoWidget::VideoWidget(QWidget *parent)
    : QWidget{parent}
{


    setFixedHeight(300);
    Init();


    m_pAgora=new CAgoraObject();



    if (0 != m_pAgora->initUI())
    {
        QMessageBox::information(this, "Error", "Init UI failed");
        exit(EXIT_FAILURE);

    }



    connect(m_pAgora, &CAgoraObject::sender_joinedChannelSuccess, this, &VideoWidget::onLocalJoinSuccess);



}

void VideoWidget::Init()
{
    mainLayout=new QHBoxLayout(this);

    vw=new QWidget();


    mainLayout->addWidget(vw);

}

void VideoWidget::showEvent(QShowEvent *event)
{

    QString text="1234";
    m_pAgora->joinChannel(text,1111);

}




void VideoWidget::onLocalJoinSuccess(const QString &qsChannel, unsigned int uid, int elapsed)
{

    HWND hwnd = (HWND)(vw->winId());
    m_pAgora->LocalVideoPreview(hwnd, true);

}








