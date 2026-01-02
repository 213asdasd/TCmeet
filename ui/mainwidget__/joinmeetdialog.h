#ifndef JOINMEETDIALOG_H
#define JOINMEETDIALOG_H

#include <QWidget>

#include <QDialog>
#include <QObject>
#include <QLabel>
#include <QPushButton>
#include <QRadioButton>
#include<QCheckBox>
#include <QLineEdit>
#include <QHBoxLayout>
#include  <QVBoxLayout>
#include <QComboBox>  // 添加QComboBox的头文件

class Linkedit_id : public QObject { // 只继承QWidget（作为控件容器）
    Q_OBJECT // Qt控件类必须加Q_OBJECT宏
public:
    explicit Linkedit_id(QWidget *parent = nullptr);
    void InitUi__(); // 界面初始化函数

};



class JoinmeetDialog : public QDialog
{
    Q_OBJECT


public:
    JoinmeetDialog(QWidget *widget=nullptr);


private:
    void InitUI();

    QLabel *a1=nullptr;//会议号
    QLabel *a2=nullptr;//你的名字
    QLabel *a3=nullptr;//会议设置
    QLabel *a4=nullptr;//点击查看和设置美颜效果

    QComboBox *idlink=nullptr;  // 修改：将Linkedit_id类型改为QComboBox
    QLineEdit *nameline=nullptr;


    QCheckBox *bb=nullptr;

    QCheckBox *b1=nullptr;
    QCheckBox *b2=nullptr;
    QCheckBox *b3=nullptr;
    QCheckBox *b4=nullptr;


};

#endif // JOINMEETDIALOG_H