#include "setting_normal.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QPixmap>
#include <QLineEdit>

Setting_normal::Setting_normal(QWidget *parent)
    : QScrollArea(parent)
{
    QWidget *contentWidget = new QWidget(this);
    QVBoxLayout *Layout1 = new QVBoxLayout(contentWidget);

    open_Video = new QCheckBox("入会开启摄像头", this);
    Layout1->addWidget(open_Video);

    open_maike = new QCheckBox("入会开启麦克风", this);
    open_maike->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(open_maike);

    open_sheng = new QCheckBox("开麦时播放提示音", this);
    Layout1->addWidget(open_sheng);

    use_computer_audio = new QCheckBox("入会时使用电脑音频", this);
    use_computer_audio->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(use_computer_audio);

    exit_on_main_close = new QCheckBox("关闭主面板时，退出程序", this);
    exit_on_main_close->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(exit_on_main_close);

    show_current_speaker = new QCheckBox("显示当前说话者", this);
    show_current_speaker->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(show_current_speaker);

    show_participant_time = new QCheckBox("显示参会时长", this);
    show_participant_time->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(show_participant_time);

    voice_incentive = new QCheckBox("语音激励", this);
    voice_incentive->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(voice_incentive);

    lock_screen_no_exit = new QCheckBox("锁屏时不退出会议", this);
    lock_screen_no_exit->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(lock_screen_no_exit);

    always_show_toolbar = new QCheckBox("始终显示工具栏", this);
    Layout1->addWidget(always_show_toolbar);

    multi_display_mode = new QCheckBox("多显示器模式", this);
    Layout1->addWidget(multi_display_mode);

    receive_desktop_notifications = new QCheckBox("接收桌面右下角通知", this);
    receive_desktop_notifications->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(receive_desktop_notifications);

    auto_minimize_on_obstruction = new QCheckBox("会议遮挡时自动进入缩略浮窗", this);
    auto_minimize_on_obstruction->setChecked(true); // 根据图片默认选中
    Layout1->addWidget(auto_minimize_on_obstruction);

    auto_start_on_boot = new QCheckBox("开机时自动启动腾讯会议", this);
    Layout1->addWidget(auto_start_on_boot);

    // 新增 Rooms 会议室设置
    rooms_group = new QGroupBox("Rooms会议室", this);
    QVBoxLayout *rooms_layout = new QVBoxLayout(rooms_group);

    nearby_discovery = new QCheckBox("近场发现", this);
    nearby_discovery->setToolTip("了解更多信息");
    rooms_layout->addWidget(nearby_discovery);

    auto_share_to_room = new QCheckBox("投屏至腾讯会议Rooms时自动发起共享", this);
    auto_share_to_room->setToolTip("了解更多信息");
    rooms_layout->addWidget(auto_share_to_room);

    original_quality_share = new QCheckBox("在局域网环境下，共享至Rooms使用“原画效果”画质", this);
    original_quality_share->setToolTip("了解更多信息");
    rooms_layout->addWidget(original_quality_share);

    Layout1->addWidget(rooms_group);

    // 新增 外观 设置
    appearance_group = new QGroupBox("外观", this);
    QHBoxLayout *appearance_layout = new QHBoxLayout(appearance_group);

    follow_system = new QRadioButton("跟随系统", this);
    follow_system->setChecked(true);
    appearance_layout->addWidget(follow_system);

    normal_mode = new QRadioButton("普通模式", this);
    appearance_layout->addWidget(normal_mode);

    dark_mode = new QRadioButton("深色模式", this);
    appearance_layout->addWidget(dark_mode);

    Layout1->addWidget(appearance_group);

    // 新增 聊天 设置
    chat_group = new QGroupBox("聊天", this);
    QVBoxLayout *chat_layout = new QVBoxLayout(chat_group);

    show_desktop_popup = new QCheckBox("显示桌面弹幕", this);
    show_desktop_popup->setChecked(true);
    chat_layout->addWidget(show_desktop_popup);

    QLabel *label = new QLabel("聊天文件保存至:", this);
    chat_layout->addWidget(label);

    chat_save_path = new QLineEdit(this);
    chat_save_path->setText("C:\\Users\\Administrator\\AppData\\Local\\Tencent Meeting\\Chat");
    chat_layout->addWidget(chat_save_path);

    change_button = new QPushButton("更改", this);
    open_button = new QPushButton("打开", this);
    QHBoxLayout *button_layout = new QHBoxLayout();
    button_layout->addWidget(change_button);
    button_layout->addWidget(open_button);
    chat_layout->addLayout(button_layout);

    Layout1->addWidget(chat_group);

    // 新增 日历 设置
    calendar_group = new QGroupBox("日历", this);
    QHBoxLayout *calendar_layout = new QHBoxLayout(calendar_group);

    sync_calendar = new QCheckBox("会议信息同步至其他日历", this);
    calendar_layout->addWidget(sync_calendar);

    sync_button = new QPushButton("同步日历", this);
    calendar_layout->addWidget(sync_button);

    Layout1->addWidget(calendar_group);

    // 新增 扩展应用缓存 设置
    extension_cache_group = new QGroupBox("扩展应用缓存", this);
    QHBoxLayout *cache_layout = new QHBoxLayout(extension_cache_group);

    clear_cache_button = new QPushButton("清理缓存", this);
    cache_layout->addWidget(clear_cache_button);

    Layout1->addWidget(extension_cache_group);

    // 新增 共享画质设置
    sharing_quality_group = new QGroupBox("共享画质设置", this);
    QVBoxLayout *sharing_layout = new QVBoxLayout(sharing_quality_group);

    original_quality = new QRadioButton("原画画质(展示原始画面，最高支持2880*1800 30帧)", this);
    original_quality->setToolTip("实际分辨率和帧率受硬件、网络环境影响");
    sharing_layout->addWidget(original_quality);

    auto_quality = new QRadioButton("自动画质(自动平衡画质和帧率，最高支持2560*1600 30帧)", this);
    auto_quality->setChecked(true); // 默认选中自动画质
    sharing_layout->addWidget(auto_quality);

    Layout1->addWidget(sharing_quality_group);

    // 新增 腾讯会议窗口过滤
    window_filter_group = new QGroupBox("腾讯会议窗口过滤", this);
    QHBoxLayout *filter_layout = new QHBoxLayout(window_filter_group);

    enable_window_filter = new QRadioButton("开启窗口过滤", this);
    enable_window_filter->setChecked(true); // 默认开启
    filter_layout->addWidget(enable_window_filter);

    disable_window_filter = new QRadioButton("关闭窗口过滤", this);
    filter_layout->addWidget(disable_window_filter);

    Layout1->addWidget(window_filter_group);

    // 新增 语言设置
    language_group = new QGroupBox("语言", this);
    QHBoxLayout *language_layout = new QHBoxLayout(language_group);

    language_combo = new QComboBox(this);
    language_combo->addItem("简体中文");
    language_combo->addItem("繁体中文");
    language_combo->addItem("English");
    language_layout->addWidget(language_combo);

    Layout1->addWidget(language_group);

    setWidget(contentWidget);
    setWidgetResizable(true);
}
