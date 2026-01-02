
#include "MainWindow.h"


#include "setting.h"


#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    // dialogMainWindow w;
    // w.show();

    mainwindow w;
    // setting w;

    w.show();


    return a.exec();
}
