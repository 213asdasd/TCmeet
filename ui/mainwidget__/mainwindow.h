#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include <QVBoxLayout>
#include <QPixmap>
// Forward declarations
#include "meetwidget.h"
#include "luzhiwidget.h"
#include "toongwidget.h"
#include "userimagewidget.h"

QT_BEGIN_NAMESPACE
namespace Ui { class mainwindow; }
QT_END_NAMESPACE

class mainwindow : public QWidget
{
    Q_OBJECT

public:
    explicit mainwindow(QWidget *parent = nullptr);
    ~mainwindow();

private slots:
    void on_pushButton_clicked();
    void on_pushButton_2_clicked();
    void on_pushButton_3_clicked();


    void on_setpushButton_clicked();

    void slots_onuserImage_label_clicked();
    void onAvatarChanged(const QPixmap& avatar);

signals:
    void onuserImage_label_clicked();

private:
    void switchToWidget(QWidget* widget);
    void setUserAvatar(const QPixmap& avatar);

private:
    Ui::mainwindow *ui;
    meetwidget* m_meetWidget;
    luzhiwidget* m_luzhiWidget;
    toongwidget* m_toongWidget;
    userimagewidget* m_userImageWidget;  // 添加UserImageWidget指针
    
    QPixmap currentUserAvatar;
};

#endif // MAINWINDOW_H
