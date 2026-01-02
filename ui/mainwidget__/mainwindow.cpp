#include "mainwindow.h"
#include "toongwidget.h"
#include "ui_mainwindow.h"
#include "userimagewidget.h"

#include <QPixmap>
#include <QPainter>
#include <QPainterPath>


#include"setting.h"

mainwindow::mainwindow(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::mainwindow)
{
    ui->setupUi(this);

    // 创建各个widget实例
    m_meetWidget = new meetwidget();
    m_luzhiWidget = new luzhiwidget();
    m_toongWidget = new toongwidget();
    m_userImageWidget = nullptr;


    // 默认显示meetwidget
    switchToWidget(m_meetWidget);


    connect(ui->userimage_label,&QPushButton::clicked,this,&mainwindow::slots_onuserImage_label_clicked);
    
    // 设置默认头像
    QPixmap defaultAvatar(45, 45);
    defaultAvatar.fill(Qt::gray);
    setUserAvatar(defaultAvatar);

}

mainwindow::~mainwindow()
{
    delete ui;
    delete m_meetWidget;
    delete m_luzhiWidget;
    delete m_toongWidget;
}

void mainwindow::on_pushButton_clicked()
{
    switchToWidget(m_meetWidget);
}

void mainwindow::on_pushButton_2_clicked()
{
    switchToWidget(m_toongWidget);
}

void mainwindow::on_pushButton_3_clicked()
{
    switchToWidget(m_luzhiWidget);
}

void mainwindow::on_setpushButton_clicked()
{
    setting *a=new setting(this);

    a->show();


}

void mainwindow::slots_onuserImage_label_clicked()
{
    // 如果UserImageWidget已经创建，则删除它
    if (m_userImageWidget) {
        delete m_userImageWidget;
        m_userImageWidget = nullptr;
    }

    // 创建UserImageWidget实例
    m_userImageWidget = new userimagewidget(this);

    // 连接头像更改信号
    connect(m_userImageWidget, &userimagewidget::avatarChanged, this, &mainwindow::onAvatarChanged);
    
    // 设置UserImageWidget的位置在userimage_label的右侧
    QPoint pos = ui->userimage_label->mapToGlobal(QPoint(ui->userimage_label->width(), 0));
    QPoint localPos = this->mapFromGlobal(pos);
    m_userImageWidget->move(localPos);

    // 显示UserImageWidget
    m_userImageWidget->show();

    emit onuserImage_label_clicked();
}

void mainwindow::switchToWidget(QWidget* widget)
{
    // 如果centerWidget还没有布局，则创建一个
    if (!ui->centerWidget->layout()) {
        QVBoxLayout* layout = new QVBoxLayout(ui->centerWidget);
        layout->setContentsMargins(0, 0, 0, 0);
        ui->centerWidget->setLayout(layout);
    }

    // 获取布局
    QVBoxLayout* layout = qobject_cast<QVBoxLayout*>(ui->centerWidget->layout());

    // 隐藏当前显示的所有widget
    for (int i = 0; i < layout->count(); ++i) {
        QLayoutItem* item = layout->itemAt(i);
        if (item->widget()) {
            item->widget()->hide();
        }
    }

    // 添加新widget（如果尚未在布局中）
    if (widget->parentWidget() != ui->centerWidget) {
        layout->addWidget(widget);
    }

    // 显示指定的widget
    widget->show();
}

void mainwindow::onAvatarChanged(const QPixmap& avatar)
{
    setUserAvatar(avatar);
}

//设置用户头像并应用圆形遮罩
void mainwindow::setUserAvatar(const QPixmap& avatar)
{
    currentUserAvatar = avatar;
    
    // 创建圆形头像
    QPixmap roundedAvatar(45, 45);
    roundedAvatar.fill(Qt::transparent);
    
    QPainter painter(&roundedAvatar);
    painter.setRenderHint(QPainter::Antialiasing);
    QPainterPath path;
    path.addEllipse(0, 0, 45, 45);
    painter.setClipPath(path);
    
    // 缩放并绘制头像
    QPixmap scaled = avatar.scaled(45, 45, Qt::KeepAspectRatio, Qt::SmoothTransformation);
    painter.drawPixmap(0, 0, scaled);
    
    // 设置按钮图标
    ui->userimage_label->setIcon(QIcon(roundedAvatar));
    ui->userimage_label->setIconSize(QSize(45, 45));
    
    // 设置按钮样式
    ui->userimage_label->setStyleSheet("QPushButton { border: none; border-radius: 22px; }");
}
