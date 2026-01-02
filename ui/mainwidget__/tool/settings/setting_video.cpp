#include "setting_video.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QGroupBox>

Setting_Video::Setting_Video(QWidget *parent)
    : QScrollArea{parent}
{

    QWidget *mainwidget=new QWidget(this);

    video_Widget=new VideoWidget();

    QVBoxLayout *mainLayout = new QVBoxLayout(mainwidget);

    mainLayout->addWidget(video_Widget);

    // 摄像头选择
    QLabel *cameraLabel = new QLabel("摄像头", this);
    cameraSelection = new QComboBox(this);
    cameraSelection->addItem("HD Webcam");
    mainLayout->addWidget(cameraLabel);
    mainLayout->addWidget(cameraSelection);

    // 复选框设置
    openCameraOnJoin = new QCheckBox("入会开启摄像头", this);
    videoMirror = new QCheckBox("视频镜像", this);
    highQualityVideo = new QCheckBox("高清摄像头画质", this);
    videoDenoise = new QCheckBox("视频降噪", this);
    darkSceneEnhance = new QCheckBox("暗场景增强", this);
    eyeContact = new QCheckBox("眼神接触", this);

    mainLayout->addWidget(openCameraOnJoin);
    mainLayout->addWidget(videoMirror);
    mainLayout->addWidget(highQualityVideo);
    mainLayout->addWidget(videoDenoise);
    mainLayout->addWidget(darkSceneEnhance);
    mainLayout->addWidget(eyeContact);

    // 布局设置
    QLabel *layoutLabel = new QLabel("布局设置", this);
    mainLayout->addWidget(layoutLabel);

    QGroupBox *gridLayoutGroup = new QGroupBox("宫格布局下单屏显示的最大参会者人数：", this);
    QVBoxLayout *gridLayout = new QVBoxLayout(gridLayoutGroup);

    gridLayout9 = new QRadioButton("9名参会者", this);
    gridLayout25 = new QRadioButton("25名参会者", this);
    gridLayout49 = new QRadioButton("49名参会者", this);
    gridLayout25->setChecked(true); // 默认选中25名参会者

    gridLayout->addWidget(gridLayout9);
    gridLayout->addWidget(gridLayout25);
    gridLayout->addWidget(gridLayout49);

    hideNonVideoParticipants = new QCheckBox("在我的视图中隐藏非视频参会者", this);
    hideSelf = new QCheckBox("在我的视图中隐藏自己", this);

    gridLayout->addWidget(hideNonVideoParticipants);
    gridLayout->addWidget(hideSelf);

    mainLayout->addWidget(gridLayoutGroup);


    setWidget(mainwidget);

}











