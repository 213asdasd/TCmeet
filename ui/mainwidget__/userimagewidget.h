#ifndef USERIMAGEWIDGET_H
#define USERIMAGEWIDGET_H

#include <QMouseEvent>
#include <QWidget>
#include <QPixmap>

namespace Ui {
class userimagewidget;
}

class userimagewidget : public QWidget
{
    Q_OBJECT

public:
    explicit userimagewidget(QWidget *parent = nullptr);
    ~userimagewidget();

    void mousePressEvent(QMouseEvent *event) override;
    void setAvatar(const QPixmap& pixmap);

signals:
    void avatarChanged(const QPixmap& avatar);

private slots:
    void onChangeAvatarClicked();
    void onPresetAvatarClicked();
    void onCancelClicked();
    void onConfirmClicked();

private:
    void loadPresetAvatars();
    void setupConnections();

private:
    Ui::userimagewidget *ui;
    QPixmap currentAvatar;
};

#endif // USERIMAGEWIDGET_H