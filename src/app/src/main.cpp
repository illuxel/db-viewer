

#include "ui/style/DarkStyle.hpp"

#include "ui/widget/FramelessWindow.hpp"
#include "ui/widget/MainWindow.hpp"

#include <QApplication>

qint32 main(qint32 argc, char** argv)
{
    QApplication app(argc, argv);

    QApplication::setApplicationName("Database Viewer");
    QApplication::setApplicationDisplayName("Database Viewer");

    QApplication::setStyle(new DarkStyle);

    QString someText("text");

    FramelessWindow framelessWindow;
    // framelessWindow.setWindowState(Qt::WindowFullScreen);
    // framelessWindow.setWindowTitle("test title");
    framelessWindow.setWindowIcon(app.style()->standardIcon(QStyle::SP_DesktopIcon));

    MainWindow mainWindow(&framelessWindow);

    // add the mainwindow to our custom frameless window
    framelessWindow.setContent(&mainWindow);

    return mainWindow.login() ? app.exec() : EXIT_SUCCESS;
}
