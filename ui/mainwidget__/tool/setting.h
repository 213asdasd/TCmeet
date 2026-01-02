#ifndef SETTING_H
#define SETTING_H

#include <QWidget>


#include<QHBoxLayout>
#include<QListWidget>
#include<QStackedWidget>
#include<QCheckBox>
#include<QVBoxLayout>

// #include "settings/setting_normal.h"
#include "settings/settings_global.h"


namespace Ui {
class setting;
}

class setting : public QWidget
{
    Q_OBJECT

public:
    explicit setting(QWidget *parent = nullptr);
    ~setting();


private:
    void setBtn();


    void InitUi();



private:
    Ui::setting *ui;

    QListWidget *leftNav=nullptr;

    QStackedWidget *rightStack=nullptr;

    QHBoxLayout *mainlayout=nullptr;

    //btn左侧添加
/*
 * 常规设置、视频、音频、录制、虚拟背景与特效、字母和转写、账号安全与隐私、网络测试、代理设置
 * 快捷键、关于我们
*/

    Setting_normal *a1=nullptr;
    Setting_Video *a2=nullptr;
    Setting_YinPing *a3=nullptr;
    Setting_Luzhi *a4=nullptr;

    QWidget *a7=nullptr;
    QWidget *a8=nullptr;

    Setting_AboutMy *a10=nullptr;



};






#endif // SETTING_H
