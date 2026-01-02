#include "meetwidget.h"
#include "ui_meetwidget.h"
#include "joinmeetdialog.h"

#include <QPainter>

// #include <QDate>


// 简化版农历计算类（您可以根据需要替换为完整的农历计算）
class LunarCalendar {
public:
    static QString solarToLunar(const QDate& solarDate) {
        // 这里使用简化的农历计算，实际项目中可以使用的农历算法
        // 作为示例，直接返回固定格式
        int month = solarDate.month();
        int day = solarDate.day();

        // 中文月份
        static const QString chineseMonths[] = {
            "", "正月", "二月", "三月", "四月", "五月", "六月",
            "七月", "八月", "九月", "十月", "冬月", "腊月"
        };

        // 中文日期
        static const QString chineseDays[] = {
            "", "初一", "初二", "初三", "初四", "初五", "初六", "初七", "初八", "初九", "初十",
            "十一", "十二", "十三", "十四", "十五", "十六", "十七", "十八", "十九", "二十",
            "廿一", "廿二", "廿三", "廿四", "廿五", "廿六", "廿七", "廿八", "廿九", "三十"
        };

        // 简化的农历转换（实际应该使用完整的农历算法）
        // 这里只是一个示例，返回固定格式
        int lunarMonth = (month + 1) % 12;
        if (lunarMonth == 0) lunarMonth = 12;

        int lunarDay = day % 30;
        if (lunarDay == 0) lunarDay = 30;

        return QString("农历%1%2").arg(chineseMonths[lunarMonth]).arg(chineseDays[lunarDay]);
    }
};





meetwidget::meetwidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::meetwidget)
{
    ui->setupUi(this);

    initUi();

}

meetwidget::~meetwidget()
{
    delete ui;
}

void meetwidget::initUi()
{
    // for(int i = 1; i <= 4; ++i)
    // {
    //     // 1. 构造当前按钮的对象名（对应btn1~btn4）
    //     QString btnName = QString("btn%1").arg(i);
    //     // 2. 找到当前循环对应的按钮
    //     QPushButton* currentBtn = this->findChild<QPushButton*>(btnName);
    //     if (!currentBtn) { // 防止按钮不存在导致空指针
    //         qWarning() << "未找到按钮：" << btnName;
    //         continue;
    //     }
    //     // 3. 加载对应序号的图标
    //     QPixmap iconPix(QString("../../res/image_widget/anumal/%1.png").arg(i));
    //     if (iconPix.isNull()) { // 检查图标是否加载成功
    //         qWarning() << "图标加载失败：../../res/image_widget/anumal/" << i << ".png";
    //         continue;
    //     }
    //     // 4. 缩放图标（适配当前按钮的大小）
    //     QPixmap scaledPix = iconPix.scaled(
    //         currentBtn->size(),          // 用当前按钮的尺寸，不是固定btn1的尺寸
    //         Qt::KeepAspectRatio,         // 保持图标比例
    //         Qt::SmoothTransformation     // 平滑缩放
    //         );

    //     // 5. 给当前按钮设置图标 + 图标大小
    //     currentBtn->setIcon(scaledPix);
    //     currentBtn->setIconSize(currentBtn->size()); // 图标占满当前按钮
    // }


    // // ========== 第一个Label：显示"12月14日" ==========
    // QDate currentDate = QDate::currentDate();
    // ui->timelabel->setText(currentDate.toString("MM月dd日"));
    // ui->timelabel->setStyleSheet(R"(
    //     QLabel {
    //         font-size: 24px;    /* 字体大小 */
    //         font-weight: bold;  /* 加粗 */
    //         color: #333333;     /* 文字颜色 */
    //     }
    // )");


    // // 1. 获取当前系统日期
    // // QDate currentDate1 = QDate::currentDate();

    // // 2. 获取中文星期（如"周日"）
    // // 强制设置Locale为中文，确保无论系统语言如何都显示中文星期
    // // QString weekStr = currentDate1.toString(Qt::SystemLocaleLongDate);
    // // weekStr = weekStr.mid(weekStr.indexOf("周") , 2); // 提取"周日""周一"（兼容不同系统格式）
    // // 备选方案（更稳定）：
    // static const QString weeks[] = {"周日", "周一", "周二", "周三", "周四", "周五", "周六"};
    // QString weekStr = weeks[currentDate.dayOfWeek() - 1]; // dayOfWeek()返回1=周日，7=周六

    // // 3. 获取农历日期（如"农历十月廿五"）
    // QString lunarStr = LunarCalendar::solarToLunar(currentDate);

    // // 4. 拼接最终格式："周日 农历十月廿五"
    // QString finalTimeStr = QString("%1 %2").arg(weekStr).arg(lunarStr);

    // // 5. 设置到QLabel（假设QLabel对象名是labelWeekLunar）
    // ui->daylabel->setText(finalTimeStr);
    // // 可选：设置样式（和之前的日期标签搭配）
    // ui->daylabel->setStyleSheet(R"(
    //     QLabel {
    //         font-size: 14px;
    //         color: #666666;
    //         margin-top: 4px;
    //     }
    // )");


    // 1. 设置按钮图标（保持原有代码）
    for(int i = 1; i <= 4; ++i)
    {
        // 1. 构造当前按钮的对象名（对应btn1~btn4）
            QString btnName = QString("btn%1").arg(i);
            // 2. 找到当前循环对应的按钮
            QPushButton* currentBtn = this->findChild<QPushButton*>(btnName);
            if (!currentBtn) { // 防止按钮不存在导致空指针
                qWarning() << "未找到按钮：" << btnName;
                continue;
            }
            // 3. 加载对应序号的图标
            QPixmap iconPix(QString("../../res/image_widget/anumal/%1.png").arg(i));
            if (iconPix.isNull()) { // 检查图标是否加载成功
                qWarning() << "图标加载失败：../../res/image_widget/anumal/" << i << ".png";
                continue;
            }
            // 4. 缩放图标（适配当前按钮的大小）
            QPixmap scaledPix = iconPix.scaled(
                currentBtn->size(),          // 用当前按钮的尺寸，不是固定btn1的尺寸
                Qt::KeepAspectRatio,         // 保持图标比例
                Qt::SmoothTransformation     // 平滑缩放
                );

            // 5. 给当前按钮设置图标 + 图标大小
            currentBtn->setIcon(scaledPix);
            currentBtn->setIconSize(currentBtn->size()); // 图标占满当前按钮
    }

    // 2. 设置时间标签 - 显示"12月14日"格式
    QDate currentDate = QDate::currentDate();
    QString dateStr = currentDate.toString("MM月dd日");
    ui->timelabel->setText(dateStr);

    // 3. 设置星期和农历标签 - 显示"周日 农历十月廿五"格式
    // 获取中文星期
    static const QString weeks[] = {"周日", "周一", "周二", "周三", "周四", "周五", "周六"};
    QString weekStr = weeks[currentDate.dayOfWeek() - 1]; // dayOfWeek()返回1=周日，7=周六

    // 获取农历日期
    QString lunarStr = LunarCalendar::solarToLunar(currentDate);

    // 拼接为"周日 农历十月廿五"格式
    QString weekLunarStr = QString("%1 %2").arg(weekStr, lunarStr);
    ui->daylabel->setText(weekLunarStr);


}

void meetwidget::on_btn1_clicked()
{
    JoinmeetDialog *dialog = new JoinmeetDialog(this);
    dialog->show();
}
