#ifndef SETTING_NORMAL_H
#define SETTING_NORMAL_H

//常规设置

#include <QWidget>
#include<QScrollArea>
#include <QCheckBox>
#include <QRadioButton>
#include <QComboBox>
#include <QLabel>
#include <QGroupBox>
#include <QPushButton>

class Setting_normal : public QScrollArea
{
    Q_OBJECT
public:
    explicit Setting_normal(QWidget *parent = nullptr);

signals:

private:
    QCheckBox *open_Video = nullptr; // 入会时打开视频
    QCheckBox *open_maike = nullptr; // 入会时打开麦克风
    QCheckBox *open_sheng = nullptr; // 入会时播放提示音
    QCheckBox *use_computer_audio = nullptr; // 入会时使用电脑音频
    QCheckBox *exit_on_main_close = nullptr; // 关闭主面板时，退出程序
    QCheckBox *show_current_speaker = nullptr; // 显示当前说话者
    QCheckBox *show_participant_time = nullptr; // 显示参会时长
    QCheckBox *voice_incentive = nullptr; // 语音激励
    QCheckBox *lock_screen_no_exit = nullptr; // 锁屏时不退出会议
    QCheckBox *always_show_toolbar = nullptr; // 始终显示工具栏
    QCheckBox *multi_display_mode = nullptr; // 多显示器模式
    QCheckBox *receive_desktop_notifications = nullptr; // 接收桌面右下角通知
    QCheckBox *auto_minimize_on_obstruction = nullptr; // 会议遮挡时自动进入缩略浮窗
    QCheckBox *auto_start_on_boot = nullptr; // 开机时自动启动腾讯会议

    // 新增成员变量
    QGroupBox *rooms_group = nullptr;// Rooms 会议室设置
    QCheckBox *nearby_discovery = nullptr;  // 附近发现
    QCheckBox *auto_share_to_room = nullptr;    // 自动分享到会议室
    QCheckBox *original_quality_share = nullptr;    // 原画质分享

    QGroupBox *appearance_group = nullptr;  // 外观
    QRadioButton *follow_system = nullptr;  // 跟随系统
    QRadioButton *normal_mode = nullptr;    // 正常模式
    QRadioButton *dark_mode = nullptr;  // 暗黑模式

    QGroupBox *chat_group = nullptr;    // 聊天
    QCheckBox *show_desktop_popup = nullptr;    // 显示桌面弹幕
    QLineEdit *chat_save_path = nullptr;    // 聊天保存路径
    QPushButton *change_button = nullptr;   // 修改
    QPushButton *open_button = nullptr; // 打开

    QGroupBox *calendar_group = nullptr;    // 日历
    QCheckBox *sync_calendar = nullptr;  // 会议信息同步至其他日历
    QPushButton *sync_button = nullptr;  // 立即同步

    QGroupBox *extension_cache_group = nullptr; // 扩展缓存
    QPushButton *clear_cache_button = nullptr;  // 清空缓存

    QGroupBox *sharing_quality_group = nullptr;  // 共享画质设置
    QRadioButton *original_quality = nullptr;   // 原画画质
    QRadioButton *auto_quality = nullptr;       // 自动画质

    QGroupBox *window_filter_group = nullptr;   // 腾讯会议窗口过滤
    QRadioButton *enable_window_filter = nullptr; // 开启窗口过滤
    QRadioButton *disable_window_filter = nullptr; // 关闭窗口过滤

    QGroupBox *language_group = nullptr;        // 语言设置
    QComboBox *language_combo = nullptr;        // 语言选择框

};
#endif // SETTING_NORMAL_H
