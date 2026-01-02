#ifndef SETTING_ABOUTMY_H
#define SETTING_ABOUTMY_H

#include <QWidget>
#include <QPushButton>
#include <QLabel>

/*
 * @brief Setting_AboutMy 类：用于显示关于腾讯会议的信息页面
 * 
 * 该类负责展示腾讯会议的 Logo、版本号以及相关功能按钮（如检查更新、版本介绍等）。
 * 使用 Qt 的资源系统加载图片，确保跨平台兼容性。
 */
class Setting_AboutMy : public QWidget
{
    Q_OBJECT

public:
    /*
     * @brief 构造函数
     * @param parent 父部件
     */
    explicit Setting_AboutMy(QWidget *parent = nullptr);

private slots:
    // void onCheckUpdateClicked();  // 检查更新按钮点击槽
    // void onVersionInfoClicked();  // 版本介绍按钮点击槽

private:
    QLabel *logoLabel;            // 显示 Logo 的标签
    QLabel *versionLabel;         // 显示版本号的标签
    QPushButton *checkUpdateBtn;  // 检查更新按钮
    QPushButton *versionInfoBtn;  // 版本介绍按钮
    QPushButton *feedbackBtn;     // 吐个槽按钮
    QPushButton *uploadLogBtn;    // 上传日志按钮
};

#endif // SETTING_ABOUTMY_H
