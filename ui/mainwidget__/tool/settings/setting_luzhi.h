#ifndef SETTING_LUZHI_H
#define SETTING_LUZHI_H

#include <QScrollArea>
#include <QCheckBox>
#include <QRadioButton>
#include <QLabel>
#include <QLineEdit>
#include <QPushButton>
#include <QGroupBox>
#include <QHBoxLayout>
#include <QComboBox>


class Setting_Luzhi : public QScrollArea
{
    Q_OBJECT

public:
    explicit Setting_Luzhi(QWidget *parent = nullptr);

private:
    // 云录制部分
    QLabel *cloud_record_label = nullptr;
    QLabel *file_size_label = nullptr;
    QPushButton *expand_storage_button = nullptr;
    QPushButton *view_button = nullptr;
    QLabel *privacy_policy_label = nullptr;
    QCheckBox *audio_file_checkbox = nullptr;
    QCheckBox *transcribe_checkbox = nullptr;
    QCheckBox *smart_record_checkbox = nullptr;
    QGroupBox *basic_function_group = nullptr;
    QLabel *basic_function_desc = nullptr;
    QGroupBox *advanced_function_group = nullptr;
    QLabel *advanced_function_desc = nullptr;
    QLabel *free_trial_label = nullptr;
    QPushButton *upgrade_button = nullptr;

    // 自动录制部分
    QLabel *auto_record_label = nullptr;
    QCheckBox *auto_record_checkbox = nullptr;
    QGroupBox *auto_record_group = nullptr;
    QRadioButton *host_join_radio = nullptr;
    QRadioButton *member_join_radio = nullptr;
    QCheckBox *auto_transcribe_checkbox = nullptr;

    // 本地录制部分
    QLabel *local_record_label = nullptr;
    QHBoxLayout *file_path_layout = nullptr;
    QLabel *file_path_label = nullptr;
    QLineEdit *file_path_edit = nullptr;
    QPushButton *change_button = nullptr;
    QPushButton *open_button = nullptr;
    QLabel *history_meeting_label = nullptr;
    QCheckBox *screen_share_record_checkbox = nullptr;
    QCheckBox *audio_record_checkbox = nullptr;
    QCheckBox *keep_temp_record_checkbox = nullptr;
    QCheckBox *embed_date_time_checkbox = nullptr;

    // 新增：视频录制模式部分
    QLabel *video_recording_mode_label = nullptr;
    QCheckBox *single_stream_checkbox = nullptr;
    QComboBox *follow_host_view_combo = nullptr;
    QCheckBox *multi_stream_checkbox = nullptr;
    QCheckBox *record_shared_screen_checkbox = nullptr;
    QCheckBox *record_speaker_checkbox = nullptr;

    // 新增：分享权限部分
    QLabel *sharing_permissions_label = nullptr;
    QLabel *sharing_permissions_desc = nullptr;
    QCheckBox *share_link_checkbox = nullptr;
    QLabel *who_can_view_label = nullptr;
    QComboBox *who_can_view_combo = nullptr;
    QCheckBox *allow_download_checkbox = nullptr;

};

#endif // SETTING_LUZHI_H
