#include "setting_yinping.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QPixmap>

Setting_YinPing::Setting_YinPing(QWidget *parent)
    : QScrollArea(parent)
{
    QWidget *mainwidget=new QWidget(this);

    QVBoxLayout *main_layout = new QVBoxLayout(mainwidget);

    // 扬声器设置
    speaker_group = new QGroupBox("扬声器", this);
    QVBoxLayout *speaker_layout = new QVBoxLayout(speaker_group);

    speaker_label = new QLabel("系统默认 (扬声器(Realtek(R) Audio))", this);
    speaker_combo = new QComboBox(this);
    speaker_combo->addItem("系统默认 (扬声器(Realtek(R) Audio))");
    speaker_combo->addItem("其他设备1");
    speaker_combo->addItem("其他设备2");

    detect_speaker_btn = new QPushButton("检测扬声器", this);
    connect(detect_speaker_btn, &QPushButton::clicked, this, &Setting_YinPing::onDetectSpeakerClicked);

    output_level_label = new QLabel("输出等级", this);
    output_level_slider = new QSlider(Qt::Horizontal, this);
    output_level_slider->setRange(0, 100);
    output_level_slider->setValue(50);

    output_volume_label = new QLabel("输出音量", this);
    output_volume_slider = new QSlider(Qt::Horizontal, this);
    output_volume_slider->setRange(0, 100);
    output_volume_slider->setValue(75);

    speaker_layout->addWidget(speaker_label);
    speaker_layout->addWidget(speaker_combo);
    speaker_layout->addWidget(detect_speaker_btn);
    speaker_layout->addWidget(output_level_label);
    speaker_layout->addWidget(output_level_slider);
    speaker_layout->addWidget(output_volume_label);
    speaker_layout->addWidget(output_volume_slider);

    main_layout->addWidget(speaker_group);

    // 麦克风设置
    microphone_group = new QGroupBox("麦克风", this);
    QVBoxLayout *microphone_layout = new QVBoxLayout(microphone_group);

    microphone_label = new QLabel("系统默认 (麦克风阵列 (适用于数字麦克风的英特尔...)", this);
    microphone_combo = new QComboBox(this);
    microphone_combo->addItem("系统默认 (麦克风阵列 (适用于数字麦克风的英特尔...)");
    microphone_combo->addItem("其他设备1");
    microphone_combo->addItem("其他设备2");

    detect_microphone_btn = new QPushButton("检测麦克风", this);
    connect(detect_microphone_btn, &QPushButton::clicked, this, &Setting_YinPing::onDetectMicrophoneClicked);

    input_level_label = new QLabel("输入等级", this);
    input_level_slider = new QSlider(Qt::Horizontal, this);
    input_level_slider->setRange(0, 100);
    input_level_slider->setValue(50);

    input_volume_label = new QLabel("输入音量", this);
    input_volume_slider = new QSlider(Qt::Horizontal, this);
    input_volume_slider->setRange(0, 100);
    input_volume_slider->setValue(75);

    microphone_layout->addWidget(microphone_label);
    microphone_layout->addWidget(microphone_combo);
    microphone_layout->addWidget(detect_microphone_btn);
    microphone_layout->addWidget(input_level_label);
    microphone_layout->addWidget(input_level_slider);
    microphone_layout->addWidget(input_volume_label);
    microphone_layout->addWidget(input_volume_slider);

    main_layout->addWidget(microphone_group);

    // 麦克风选项
    enable_mic_on_join = new QCheckBox("入会开启麦克风", this);
    enable_mic_on_join->setChecked(true);

    use_computer_audio = new QCheckBox("入会时使用电脑音频", this);
    use_computer_audio->setChecked(true);

    play_prompt_sound = new QCheckBox("开麦时播放提示音", this);

    auto_adjust_mic_volume = new QCheckBox("自动调整麦克风音量", this);
    auto_adjust_mic_volume->setChecked(true);

    long_press_space_to_mute = new QCheckBox("静音状态下长按空格键暂时开启麦克风", this);
    long_press_space_to_mute->setChecked(true);

    QVBoxLayout *options_layout = new QVBoxLayout();
    options_layout->addWidget(enable_mic_on_join);
    options_layout->addWidget(use_computer_audio);
    options_layout->addWidget(play_prompt_sound);
    options_layout->addWidget(auto_adjust_mic_volume);
    options_layout->addWidget(long_press_space_to_mute);

    main_layout->addLayout(options_layout);

    // 新增音频降噪与增强设置
    noise_reduction_group = new QGroupBox("音频降噪与增强", this);
    QVBoxLayout *noise_reduction_layout = new QVBoxLayout(noise_reduction_group);

    suppress_background_noise = new QRadioButton("抑制背景噪音", this);
    enhance_voice_and_suppress_noise = new QRadioButton("增强我的声音并抑制背景噪音(需要佩戴耳机)", this);
    music_mode_and_professional_audio = new QRadioButton("音乐模式与专业音频", this);

    QHBoxLayout *first_row_layout = new QHBoxLayout();
    first_row_layout->addWidget(suppress_background_noise);
    first_row_layout->addWidget(enhance_voice_and_suppress_noise);
    first_row_layout->addWidget(music_mode_and_professional_audio);

    noise_reduction_layout->addLayout(first_row_layout);

    noise_reduction_level_label = new QLabel("请选择背景音降噪程度", this);
    low_noise_reduction = new QRadioButton("低 (有微弱的背景音时使用)", this);
    medium_noise_reduction = new QRadioButton("中 (有如电脑风扇声、敲笔声时使用)", this);
    high_noise_reduction = new QRadioButton("高 (环境较嘈杂时使用)", this);
    high_noise_reduction->setChecked(true);  // 默认选中高降噪

    QVBoxLayout *noise_reduction_level_layout = new QVBoxLayout();
    noise_reduction_level_layout->addWidget(low_noise_reduction);
    noise_reduction_level_layout->addWidget(medium_noise_reduction);
    noise_reduction_level_layout->addWidget(high_noise_reduction);

    noise_reduction_layout->addWidget(noise_reduction_level_label);
    noise_reduction_layout->addLayout(noise_reduction_level_layout);

    os_audio_processing_label = new QLabel("使用操作系统提供的音频前处理能力", this);
    os_audio_processing_combo = new QComboBox(this);
    os_audio_processing_combo->addItem("关闭");

    QHBoxLayout *os_audio_processing_layout = new QHBoxLayout();
    os_audio_processing_layout->addWidget(os_audio_processing_label);
    os_audio_processing_layout->addWidget(os_audio_processing_combo);

    noise_reduction_layout->addLayout(os_audio_processing_layout);

    main_layout->addWidget(noise_reduction_group);

    setWidget(mainwidget);

}

void Setting_YinPing::onDetectSpeakerClicked()
{
    // TODO: 实现检测扬声器逻辑
    qDebug() << "Detect speaker clicked";
}

void Setting_YinPing::onDetectMicrophoneClicked()
{
    // TODO: 实现检测麦克风逻辑
    qDebug() << "Detect microphone clicked";
}
