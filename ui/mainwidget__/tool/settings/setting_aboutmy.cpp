#include "setting_aboutmy.h"
#include <QVBoxLayout>
#include <QLabel>
#include <QPixmap>

// 构造函数：初始化关于页面，显示腾讯会议Logo图片
Setting_AboutMy::Setting_AboutMy(QWidget *parent)
    : QWidget{parent}
{
    // 创建一个垂直布局用于放置控件
    QVBoxLayout *layout = new QVBoxLayout(this);

    // 创建一个 QLabel 用于显示图片
    QLabel *logoLabel = new QLabel(this);
    
    // 加载图片资源（假设图片已通过 Qt Resource System 嵌入）
    // QPixmap pixmap(":/icons/tencent_meeting_logo.png");
    QPixmap pixmap("");
    if (pixmap.isNull()) {
        // 如果图片加载失败，输出警告信息（可选）
        qWarning() << "Failed to load logo image!";
    } else {
        // 设置图片到标签中，并居中显示
        logoLabel->setPixmap(pixmap.scaled(200, 200, Qt::KeepAspectRatio, Qt::SmoothTransformation));
        logoLabel->setAlignment(Qt::AlignCenter);
    }

    // 将标签添加到布局中
    layout->addWidget(logoLabel);

    // 添加版本信息文本
    QLabel *versionLabel = new QLabel("腾讯会议 V 3.40.2(407)", this);
    versionLabel->setAlignment(Qt::AlignCenter);
    versionLabel->setStyleSheet("font-size: 16px; font-weight: bold;");
    layout->addWidget(versionLabel);

    // 添加功能按钮（检查更新、版本介绍等）
    QPushButton *checkUpdateBtn = new QPushButton("检查更新", this);
    checkUpdateBtn->setStyleSheet("background-color: #0078D4; color: white; padding: 10px; border-radius: 5px;");
    layout->addWidget(checkUpdateBtn);

    QPushButton *versionInfoBtn = new QPushButton("版本介绍", this);
    versionInfoBtn->setStyleSheet("border: 1px solid #0078D4; color: #0078D4; padding: 10px; border-radius: 5px;");
    layout->addWidget(versionInfoBtn);

    QPushButton *feedbackBtn = new QPushButton("吐个槽", this);
    feedbackBtn->setStyleSheet("border: 1px solid #ccc; padding: 10px; border-radius: 5px;");
    layout->addWidget(feedbackBtn);

    QPushButton *uploadLogBtn = new QPushButton("上传日志", this);
    uploadLogBtn->setStyleSheet("border: 1px solid #ccc; padding: 10px; border-radius: 5px;");
    layout->addWidget(uploadLogBtn);

    // 设置布局边距和间距
    layout->setSpacing(15);
    layout->setContentsMargins(20, 20, 20, 20);

    // 连接信号与槽（示例：点击“检查更新”按钮）
    connect(checkUpdateBtn, &QPushButton::clicked, [this]() {
        // TODO: 实现检查更新逻辑
        qDebug() << "Check update clicked";
    });

    connect(versionInfoBtn, &QPushButton::clicked, [this]() {
        // TODO: 实现版本介绍逻辑
        qDebug() << "Version info clicked";
    });
}
