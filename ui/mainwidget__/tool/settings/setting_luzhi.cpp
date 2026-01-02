#include "setting_luzhi.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFileDialog>
#include <QDesktopServices>

Setting_Luzhi::Setting_Luzhi(QWidget *parent)
    : QScrollArea{parent}
{
    QWidget *mainwidget=new QWidget(this);

    QVBoxLayout *main_layout = new QVBoxLayout(mainwidget);

    // 自动录制部分
    auto_record_label = new QLabel("自动录制", this);
    auto_record_label->setStyleSheet("font-weight: bold; font-size: 14px;");
    main_layout->addWidget(auto_record_label);

    auto_record_checkbox = new QCheckBox("自动录制", this);
    auto_record_checkbox->setChecked(false);
    main_layout->addWidget(auto_record_checkbox);

    auto_record_group = new QGroupBox(this);
    QVBoxLayout *auto_record_group_layout = new QVBoxLayout(auto_record_group);

    host_join_radio = new QRadioButton("主持人入会后开启", this);
    host_join_radio->setChecked(true);
    member_join_radio = new QRadioButton("成员入会后开启", this);

    auto_record_group_layout->addWidget(host_join_radio);
    auto_record_group_layout->addWidget(member_join_radio);
    auto_record_group->setLayout(auto_record_group_layout);

    main_layout->addWidget(auto_record_group);

    auto_transcribe_checkbox = new QCheckBox("自动文字转写", this);
    auto_transcribe_checkbox->setChecked(false);
    main_layout->addWidget(auto_transcribe_checkbox);

    // 本地录制部分
    local_record_label = new QLabel("本地录制", this);
    local_record_label->setStyleSheet("font-weight: bold; font-size: 14px;");
    main_layout->addWidget(local_record_label);

    file_path_layout = new QHBoxLayout();
    file_path_label = new QLabel("录制文件保存至", this);
    file_path_edit = new QLineEdit(this);
    file_path_edit->setText("C:/Users/Administrator/Documents");
    change_button = new QPushButton("更改", this);
    open_button = new QPushButton("打开", this);

    file_path_layout->addWidget(file_path_label);
    file_path_layout->addWidget(file_path_edit);
    file_path_layout->addWidget(change_button);
    file_path_layout->addWidget(open_button);

    main_layout->addLayout(file_path_layout);

    history_meeting_label = new QLabel("您也可以在 <a href=\"\">历史会议</a> 中，找到对应的会议录制记录。", this);
    history_meeting_label->setOpenExternalLinks(true);
    main_layout->addWidget(history_meeting_label);

    screen_share_record_checkbox = new QCheckBox("屏幕共享期间同时录制视频窗口", this);
    screen_share_record_checkbox->setChecked(true);
    main_layout->addWidget(screen_share_record_checkbox);

    audio_record_checkbox = new QCheckBox("同时录制音频文件", this);
    audio_record_checkbox->setChecked(false);
    main_layout->addWidget(audio_record_checkbox);

    keep_temp_record_checkbox = new QCheckBox("保留临时录制文件", this);
    keep_temp_record_checkbox->setChecked(true);
    main_layout->addWidget(keep_temp_record_checkbox);

    embed_date_time_checkbox = new QCheckBox("在录制文件中嵌入当前日期和时间", this);
    embed_date_time_checkbox->setChecked(true);
    main_layout->addWidget(embed_date_time_checkbox);

    // 云录制部分
    cloud_record_label = new QLabel("云录制", this);
    cloud_record_label->setStyleSheet("font-weight: bold; font-size: 14px;");
    main_layout->addWidget(cloud_record_label);

    file_size_label = new QLabel("1个文件 55.22MB/1GB", this);
    main_layout->addWidget(file_size_label);

    expand_storage_button = new QPushButton("立即扩容", this);
    view_button = new QPushButton("查看", this);
    QHBoxLayout *storage_buttons_layout = new QHBoxLayout();
    storage_buttons_layout->addWidget(expand_storage_button);
    storage_buttons_layout->addWidget(view_button);
    main_layout->addLayout(storage_buttons_layout);

    privacy_policy_label = new QLabel("转写和智能录制都需要访问您的会议音视频信息，我们将按照 <a href=\"\">隐私协议</a> 保护您的个人信息。", this);
    privacy_policy_label->setOpenExternalLinks(true);
    main_layout->addWidget(privacy_policy_label);

    audio_file_checkbox = new QCheckBox("同时录制音频文件", this);
    audio_file_checkbox->setChecked(false);
    main_layout->addWidget(audio_file_checkbox);

    transcribe_checkbox = new QCheckBox("同时开启录制转写", this);
    transcribe_checkbox->setChecked(true);
    main_layout->addWidget(transcribe_checkbox);

    smart_record_checkbox = new QCheckBox("同时开启智能录制", this);
    smart_record_checkbox->setChecked(true);
    main_layout->addWidget(smart_record_checkbox);

    basic_function_group = new QGroupBox("基础功能", this);
    QVBoxLayout *basic_function_layout = new QVBoxLayout(basic_function_group);
    basic_function_desc = new QLabel("包含智能提炼的全文总结，帮助您快捷回顾会议主要内容。", this);
    basic_function_layout->addWidget(basic_function_desc);
    main_layout->addWidget(basic_function_group);

    advanced_function_group = new QGroupBox("高级功能", this);
    QVBoxLayout *advanced_function_layout = new QVBoxLayout(advanced_function_group);
    advanced_function_desc = new QLabel("包含智能提炼的章节、发言人、纪要和话题，辅助您高效地定位和浏览录制内容。", this);
    advanced_function_layout->addWidget(advanced_function_desc);
    main_layout->addWidget(advanced_function_group);

    free_trial_label = new QLabel("每月 2 次免费体验，升级成为专业版即可畅享智能录制", this);
    upgrade_button = new QPushButton("立即升级", this);
    QHBoxLayout *trial_upgrade_layout = new QHBoxLayout();
    trial_upgrade_layout->addWidget(free_trial_label);
    trial_upgrade_layout->addWidget(upgrade_button);
    main_layout->addLayout(trial_upgrade_layout);

    // 新增：视频录制模式部分
    video_recording_mode_label = new QLabel("视频录制模式", this);
    video_recording_mode_label->setStyleSheet("font-weight: bold; font-size: 14px;");
    main_layout->addWidget(video_recording_mode_label);

    single_stream_checkbox = new QCheckBox("单流录制 (生成一个固定视图的文件)", this);
    single_stream_checkbox->setChecked(true);
    main_layout->addWidget(single_stream_checkbox);

    follow_host_view_combo = new QComboBox(this);
    follow_host_view_combo->addItem("跟随主持人的视图");
    QHBoxLayout *follow_host_view_layout = new QHBoxLayout();
    follow_host_view_layout->addWidget(follow_host_view_combo);
    main_layout->addLayout(follow_host_view_layout);

    multi_stream_checkbox = new QCheckBox("多流录制 (生成多个单独的文件，多视角还原会议)", this);
    multi_stream_checkbox->setChecked(false);
    main_layout->addWidget(multi_stream_checkbox);

    record_shared_screen_checkbox = new QCheckBox("单独录制共享屏幕", this);
    record_shared_screen_checkbox->setChecked(false);
    main_layout->addWidget(record_shared_screen_checkbox);

    record_speaker_checkbox = new QCheckBox("单独录制正在说话人", this);
    record_speaker_checkbox->setChecked(false);
    main_layout->addWidget(record_speaker_checkbox);

    // 新增：分享权限部分
    sharing_permissions_label = new QLabel("分享权限", this);
    sharing_permissions_label->setStyleSheet("font-weight: bold; font-size: 14px;");
    main_layout->addWidget(sharing_permissions_label);

    sharing_permissions_desc = new QLabel("以下权限设置将对您后续创建的录制与转写文件生效", this);
    main_layout->addWidget(sharing_permissions_desc);

    share_link_checkbox = new QCheckBox("通过链接分享文件", this);
    share_link_checkbox->setChecked(true);
    main_layout->addWidget(share_link_checkbox);

    who_can_view_label = new QLabel("谁可以查看", this);
    who_can_view_combo = new QComboBox(this);
    who_can_view_combo->addItem("所有人需申请权限查看");
    QHBoxLayout *who_can_view_layout = new QHBoxLayout();
    who_can_view_layout->addWidget(who_can_view_label);
    who_can_view_layout->addWidget(who_can_view_combo);
    main_layout->addLayout(who_can_view_layout);

    allow_download_checkbox = new QCheckBox("允许成员下载和转存", this);
    allow_download_checkbox->setChecked(false);
    main_layout->addWidget(allow_download_checkbox);



    // 连接信号槽
    connect(change_button, &QPushButton::clicked, [this]() {
        QString dir = QFileDialog::getExistingDirectory(this, "选择目录", file_path_edit->text());
        if (!dir.isEmpty()) {
            file_path_edit->setText(dir);
        }
    });

    connect(open_button, &QPushButton::clicked, [this]() {
        QString path = file_path_edit->text();
        QDesktopServices::openUrl(QUrl::fromLocalFile(path));
    });


    setWidget(mainwidget);
}
