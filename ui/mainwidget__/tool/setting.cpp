#include "setting.h"
#include "ui_setting.h"

setting::setting(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::setting)
{
    ui->setupUi(this);

// widgetmain
    setWindowFlags(Qt::Dialog);


    mainlayout=new QHBoxLayout(ui->widgetmain);
    leftNav=new QListWidget();
    rightStack=new QStackedWidget();


    setBtn();
    InitUi();

    mainlayout->addWidget(leftNav);
    mainlayout->addWidget(rightStack);


    connect(leftNav, &QListWidget::currentRowChanged,
            rightStack, &QStackedWidget::setCurrentIndex);
}

setting::~setting()
{
    delete ui;
}

void setting::setBtn()
{


    QStringList stringlist;
    stringlist<<"常规设置"<<"视频"<<"音频"<<"录制"<<"虚拟背景与特效"<<"字母和转写"<<"账号安全与隐私"<<"网络测试"<<"代理设置"<<"快捷键"<<"关于我们";

    // 2
    QList<QListWidgetItem*> actionlist;
    for (int i = 0; i <stringlist.size(); ++i) {
        actionlist.append(new QListWidgetItem());



    }

    for (int i = 0; i < stringlist.size(); ++i) {
        actionlist[i]->setText(stringlist[i]);


    }


    for (int i = 0; i < stringlist.size(); ++i) {
        leftNav->addItem(actionlist[i]);
    }

}

void setting::InitUi()
{

    a1=new Setting_normal();
    a2=new Setting_Video();
    a3=new Setting_YinPing();
    a4=new Setting_Luzhi();

    a10=new Setting_AboutMy();


    // a2->setStyleSheet("background-color:blue");

    rightStack->addWidget(a1);
    rightStack->addWidget(a2);
    rightStack->addWidget(a3);
    rightStack->addWidget(a4);




    rightStack->addWidget(a10);
    // rightStack->addWidget(a3);






}
