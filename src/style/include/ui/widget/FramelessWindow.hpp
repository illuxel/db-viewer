/*
###############################################################################
#                                                                             #
# The MIT License                                                             #
#                                                                             #
# Copyright (C) 2017 by Juergen Skrotzky (JorgenVikingGod@gmail.com)          #
#               >> https://github.com/Jorgen-VikingGod                        #
#                                                                             #
# Sources: https://github.com/Jorgen-VikingGod/Qt-Frameless-Window-DarkStyle  #
#                                                                             #
###############################################################################
*/

#pragma once

#include <QWidget>

namespace Ui {
    class FramelessWindow;
}  // namespace Ui

class FramelessWindow : public QWidget
{
    Q_OBJECT

public:
    explicit FramelessWindow(QWidget* parent = Q_NULLPTR);
    virtual ~FramelessWindow();
    void setContent(QWidget* w);

private:
    bool leftBorderHit(QPointF const& pos);
    bool rightBorderHit(QPointF const& pos);
    bool topBorderHit(QPointF const& pos);
    bool bottomBorderHit(QPointF const& pos);
    void styleWindow(bool bActive, bool bNoState);

public slots:
    void setWindowTitle(QString const& text);
    void setWindowIcon(QIcon const& ico);

private slots:
    void on_applicationStateChanged(Qt::ApplicationState state);
    void on_minimizeButton_clicked();
    void on_restoreButton_clicked();
    void on_maximizeButton_clicked();
    void on_closeButton_clicked();
    void on_windowTitlebar_doubleClicked();

protected:
    virtual void changeEvent(QEvent* event);
    virtual void mouseDoubleClickEvent(QMouseEvent* event);
    virtual void checkBorderDragging(QMouseEvent* event);
    virtual void mousePressEvent(QMouseEvent* event);
    virtual void mouseReleaseEvent(QMouseEvent* event);
    virtual bool eventFilter(QObject* obj, QEvent* event);

private:
    Ui::FramelessWindow* ui;
    QRect                m_StartGeometry;
    quint8 const         CONST_DRAG_BORDER_SIZE = 15;

    bool m_bMousePressed;
    bool m_bDragTop;
    bool m_bDragLeft;
    bool m_bDragRight;
    bool m_bDragBottom;
};
