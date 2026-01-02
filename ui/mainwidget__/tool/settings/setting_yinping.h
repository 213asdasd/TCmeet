#ifndef SETTING_YINPING_H
#define SETTING_YINPING_H

#include <QWidget>
#include <QComboBox>
#include <QSlider>
#include <QCheckBox>
#include <QLabel>
#include <QGroupBox>
#include <QScrollArea>
#include <QPushButton>
#include <QRadioButton>

/*
 * @brief Setting_YinPing 类：用于显示音频设置页面
 * 
 * 该类负责展示扬声器和麦克风的设置选项，包括设备选择、音量调节、输入输出等级检测等。
 * 使用 Qt 的资源系统加载图片，确保跨平台兼容性。
 */
class Setting_YinPing : public QScrollArea
{
    Q_OBJECT

public:
    /*
     * @brief 构造函数
     * @param parent 父部件
     */
    explicit Setting_YinPing(QWidget *parent = nullptr);

private slots:
    void onDetectSpeakerClicked();  // 检测扬声器按钮点击槽
    void onDetectMicrophoneClicked();  // 检测麦克风按钮点击槽

private:
    // 扬声器设置
    QGroupBox *speaker_group = nullptr;  // 扬声器组
    QLabel *speaker_label = nullptr;  // 扬声器标签
    QComboBox *speaker_combo = nullptr;  // 扬声器设备选择框
    QPushButton *detect_speaker_btn = nullptr;  // 检测扬声器按钮
    QLabel *output_level_label = nullptr;  // 输出等级标签
    QSlider *output_level_slider = nullptr;  // 输出等级滑块
    QLabel *output_volume_label = nullptr;  // 输出音量标签
    QSlider *output_volume_slider = nullptr;  // 输出音量滑块

    // 麦克风设置
    QGroupBox *microphone_group = nullptr;  // 麦克风组
    QLabel *microphone_label = nullptr;  // 麦克风标签
    QComboBox *microphone_combo = nullptr;  // 麦克风设备选择框
    QPushButton *detect_microphone_btn = nullptr;  // 检测麦克风按钮
    QLabel *input_level_label = nullptr;  // 输入等级标签
    QSlider *input_level_slider = nullptr;  // 输入等级滑块
    QLabel *input_volume_label = nullptr;  // 输入音量标签
    QSlider *input_volume_slider = nullptr;  // 输入音量滑块

    // 麦克风选项
    QCheckBox *enable_mic_on_join = nullptr;  // 入会开启麦克风
    QCheckBox *use_computer_audio = nullptr;  // 入会时使用电脑音频
    QCheckBox *play_prompt_sound = nullptr;  // 开麦时播放提示音
    QCheckBox *auto_adjust_mic_volume = nullptr;  // 自动调整麦克风音量
    QCheckBox *long_press_space_to_mute = nullptr;  // 静音状态下长按空格键暂时开启麦克风

    // 新增音频降噪与增强设置
    QGroupBox *noise_reduction_group = nullptr;  // 音频降噪与增强组
    QRadioButton *suppress_background_noise = nullptr;  // 抑制背景噪音
    QRadioButton *enhance_voice_and_suppress_noise = nullptr;  // 增强我的声音并抑制背景噪音
    QRadioButton *music_mode_and_professional_audio = nullptr;  // 音乐模式与专业音频
    QLabel *noise_reduction_level_label = nullptr;  // 背景音降噪程度标签
    QRadioButton *low_noise_reduction = nullptr;  // 低降噪
    QRadioButton *medium_noise_reduction = nullptr;  // 中降噪
    QRadioButton *high_noise_reduction = nullptr;  // 高降噪
    QLabel *os_audio_processing_label = nullptr;  // 使用操作系统提供的音频前处理能力标签
    QComboBox *os_audio_processing_combo = nullptr;  // 操作系统音频前处理选择框
};

#endif // SETTING_YINPING_H
