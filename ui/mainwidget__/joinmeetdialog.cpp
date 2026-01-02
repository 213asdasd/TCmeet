#include "joinmeetdialog.h"
#include <QComboBox>
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QFormLayout>
#include <QDialogButtonBox>

JoinmeetDialog::JoinmeetDialog(QWidget *parent)
    :QDialog(parent)
{
    setWindowTitle("加入会议");
    setFixedSize(400, 300);

    InitUI();
}

void JoinmeetDialog::InitUI()
{
    QVBoxLayout *mainLayout = new QVBoxLayout(this);

    // 创建表单布局用于会议号和姓名
    QFormLayout *formLayout = new QFormLayout();
    
    // 会议号输入
    idlink = new QComboBox();
    idlink->setEditable(true);
    idlink->setPlaceholderText("请输入会议号");
    idlink->setMinimumWidth(200);
    idlink->addItems(QStringList() << "快速会议" << "预定会议");
    formLayout->addRow("会议号:", idlink);

    // 姓名输入
    nameline = new QLineEdit();
    nameline->setPlaceholderText("您的姓名");
    formLayout->addRow("您的名字:", nameline);

    mainLayout->addLayout(formLayout);

    // 会议设置复选框
    bb = new QCheckBox("加入时开启摄像头");
    mainLayout->addWidget(bb);

    b1 = new QCheckBox("加入时开启麦克风");
    mainLayout->addWidget(b1);

    b2 = new QCheckBox("关闭扬声器");
    mainLayout->addWidget(b2);

    b3 = new QCheckBox("观看人数超过5人自动开启录制");
    mainLayout->addWidget(b3);

    b4 = new QCheckBox("点击查看和设置美颜效果");
    mainLayout->addWidget(b4);

    // 按钮框
    QDialogButtonBox *buttonBox = new QDialogButtonBox(
        QDialogButtonBox::Ok | QDialogButtonBox::Cancel);
    mainLayout->addWidget(buttonBox);

    connect(buttonBox, &QDialogButtonBox::accepted, this, &QDialog::accept);
    connect(buttonBox, &QDialogButtonBox::rejected, this, &QDialog::reject);
}

Linkedit_id::Linkedit_id(QWidget *parent)
{
}

void Linkedit_id::InitUi__()
{
    // // 1. 创建水平布局（输入框是单行排列）
    // QHBoxLayout *layout = new QHBoxLayout(this); // 直接绑定当前Widget
    // layout->setContentsMargins(0, 0, 0, 0); // 去掉布局内边距（让控件贴边）

    // // 2. 创建"会议号输入控件"：用QComboBox（支持输入+下拉，匹配截图的下拉箭头）
    // QComboBox *meetingEdit = new QComboBox(this);
    // meetingEdit->setEditable(true); // 允许手动输入内容
    // meetingEdit->setPlaceholderText("请输入会议号"); // 设置输入提示文字
    // meetingEdit->setMinimumWidth(200); // 可选：设置输入框最小宽度

    // // 3. 将输入框添加到布局
    // layout->addWidget(meetingEdit);

    // // 4. 把布局设置给当前自定义控件
    // this->setLayout(layout);
}