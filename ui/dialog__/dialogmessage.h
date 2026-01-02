#ifndef DIALOGMESSAGE_H
#define DIALOGMESSAGE_H

#include <QDialog>

namespace Ui {
class Dialogmessage;
}

class Dialogmessage : public QDialog
{
    Q_OBJECT

public:
    explicit Dialogmessage(QWidget *parent = nullptr);
    ~Dialogmessage();



signals:
    void  return_dialog();

private:
    Ui::Dialogmessage *ui;
};

#endif // DIALOGMESSAGE_H
