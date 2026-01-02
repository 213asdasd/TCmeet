#ifndef VIDEOWIDGET_H
#define VIDEOWIDGET_H

#include <QWidget>
#include <QHBoxLayout>

#include "cagoraobject.h"


class VideoWidget : public QWidget
{
    Q_OBJECT
public:
    explicit VideoWidget(QWidget *parent = nullptr);


    void Init();

    void showEvent(QShowEvent *event) override;


signals:

private slots:

    void onLocalJoinSuccess(const QString& qsChannel, unsigned int uid, int elapsed);


private:


    CAgoraObject *m_pAgora= nullptr;


    QWidget *vw=nullptr;
    QHBoxLayout *mainLayout=nullptr;



};

#endif // VIDEOWIDGET_H
