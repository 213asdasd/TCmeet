#ifndef SETTING_VIDEO_H
#define SETTING_VIDEO_H

#include <QScrollArea>
#include <QComboBox>
#include <QCheckBox>
#include <QRadioButton>


#include "./Video/videowidget.h"


class Setting_Video : public QScrollArea
{
    Q_OBJECT
public:
    explicit Setting_Video(QWidget *parent = nullptr);

private:

    VideoWidget* video_Widget=nullptr;

    QComboBox *cameraSelection; // 摄像头选择下拉框
    QCheckBox *openCameraOnJoin; // 入会开启摄像头复选框
    QCheckBox *videoMirror; // 视频镜像复选框
    QCheckBox *highQualityVideo; // 高清摄像头画质复选框
    QCheckBox *videoDenoise; // 视频降噪复选框
    QCheckBox *darkSceneEnhance; // 暗场景增强复选框
    QCheckBox *eyeContact; // 眼神接触复选框

    QRadioButton *gridLayout9; // 9名参会者单选按钮
    QRadioButton *gridLayout25; // 25名参会者单选按钮
    QRadioButton *gridLayout49; // 49名参会者单选按钮
    QCheckBox *hideNonVideoParticipants; // 隐藏非视频参会者复选框
    QCheckBox *hideSelf; // 隐藏自己复选框
};

#endif // SETTING_VIDEO_H
