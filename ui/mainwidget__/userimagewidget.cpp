#include "userimagewidget.h"
#include "ui_userimagewidget.h"
#include <QFileDialog>
#include <QPixmap>
#include <QPainter>
#include <QMessageBox>
#include <QPainterPath>

userimagewidget::userimagewidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::userimagewidget)
{
    ui->setupUi(this);
    
    // 设置窗口属性
    setWindowFlags(Qt::Popup);
    
    // 加载预设头像
    loadPresetAvatars();
    
    // 连接信号和槽
    setupConnections();
    
    // 设置默认头像
    QPixmap defaultAvatar(100, 100);
    defaultAvatar.fill(Qt::gray);
    setAvatar(defaultAvatar);
}

userimagewidget::~userimagewidget()
{
    delete ui;
}

void userimagewidget::mousePressEvent(QMouseEvent *event)
{
    // 点击任何地方都关闭窗口
    if (event->button() == Qt::LeftButton) {
        // hide();  // 隐藏而不是关闭窗口，避免自动删除
    }
    QWidget::mousePressEvent(event);
}

void userimagewidget::setAvatar(const QPixmap& pixmap)
{
    currentAvatar = pixmap;
    // 缩放并设置头像
    QPixmap scaled = pixmap.scaled(100, 100, Qt::KeepAspectRatio, Qt::SmoothTransformation);
    
    // 创建圆形头像
    QPixmap rounded(100, 100);
    rounded.fill(Qt::transparent);
    
    QPainter painter(&rounded);
    painter.setRenderHint(QPainter::Antialiasing);
    QPainterPath path;
    path.addEllipse(0, 0, 100, 100);
    painter.setClipPath(path);
    painter.drawPixmap(0, 0, scaled);
    
    ui->avatarLabel->setPixmap(rounded);
}

void userimagewidget::onChangeAvatarClicked()
{
    QString fileName = QFileDialog::getOpenFileName(this,
        tr("选择头像"), "", tr("Images (*.png *.jpg *.jpeg)"));
    
    if (!fileName.isEmpty()) {
        QPixmap pixmap(fileName);
        if (!pixmap.isNull()) {
            setAvatar(pixmap);
        } else {
            QMessageBox::warning(this, tr("错误"), tr("无法加载图像文件"));
        }
    }
}

void userimagewidget::onPresetAvatarClicked()
{
    QPushButton* button = qobject_cast<QPushButton*>(sender());
    if (button) {
        QPixmap pixmap(button->icon().pixmap(button->iconSize()));
        if (!pixmap.isNull()) {
            setAvatar(pixmap);
        }
    }
}

void userimagewidget::onCancelClicked()
{
    hide();
}

void userimagewidget::onConfirmClicked()
{
    emit avatarChanged(currentAvatar);
    hide();
}

void userimagewidget::loadPresetAvatars()
{
    // 为预设头像按钮设置图标
    QPixmap avatar1(50, 50);
    avatar1.fill(QColor(200, 200, 200));
    ui->presetAvatar1->setIcon(QIcon(avatar1));
    ui->presetAvatar1->setIconSize(QSize(50, 50));

    QPixmap avatar2(50, 50);
    avatar2.fill(QColor(150, 200, 255));
    ui->presetAvatar2->setIcon(QIcon(avatar2));
    ui->presetAvatar2->setIconSize(QSize(50, 50));

    QPixmap avatar3(50, 50);
    avatar3.fill(QColor(255, 200, 150));
    ui->presetAvatar3->setIcon(QIcon(avatar3));
    ui->presetAvatar3->setIconSize(QSize(50, 50));

    QPixmap avatar4(50, 50);
    avatar4.fill(QColor(200, 255, 200));
    ui->presetAvatar4->setIcon(QIcon(avatar4));
    ui->presetAvatar4->setIconSize(QSize(50, 50));

    QPixmap avatar5(50, 50);
    avatar5.fill(QColor(255, 200, 255));
    ui->presetAvatar5->setIcon(QIcon(avatar5));
    ui->presetAvatar5->setIconSize(QSize(50, 50));

    QPixmap avatar6(50, 50);
    avatar6.fill(QColor(255, 255, 200));
    ui->presetAvatar6->setIcon(QIcon(avatar6));
    ui->presetAvatar6->setIconSize(QSize(50, 50));
}

void userimagewidget::setupConnections()
{
    connect(ui->changeAvatarButton, &QPushButton::clicked, this, &userimagewidget::onChangeAvatarClicked);
    connect(ui->presetAvatar1, &QPushButton::clicked, this, &userimagewidget::onPresetAvatarClicked);
    connect(ui->presetAvatar2, &QPushButton::clicked, this, &userimagewidget::onPresetAvatarClicked);
    connect(ui->presetAvatar3, &QPushButton::clicked, this, &userimagewidget::onPresetAvatarClicked);
    connect(ui->presetAvatar4, &QPushButton::clicked, this, &userimagewidget::onPresetAvatarClicked);
    connect(ui->presetAvatar5, &QPushButton::clicked, this, &userimagewidget::onPresetAvatarClicked);
    connect(ui->presetAvatar6, &QPushButton::clicked, this, &userimagewidget::onPresetAvatarClicked);
    connect(ui->cancelButton, &QPushButton::clicked, this, &userimagewidget::onCancelClicked);
    connect(ui->confirmButton, &QPushButton::clicked, this, &userimagewidget::onConfirmClicked);
}
