#pragma once

#include <QMainWindow>

namespace Ui {
    class MainWindow;
}  // namespace Ui

class FramelessWindow;
class TableWindow;
class QueryListWindow;

class SearchDialog;
class LoginDialog;

class MainWindow final : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget* parent = Q_NULLPTR);
    ~MainWindow() override;

private:
public slots:

    bool login();
    void logout();

private slots:
    // MenuBar: Save menu events
    void on_printTableAction_triggered();
    void on_saveChangesAction_triggered();
    void on_discardChangesAction_triggered();
    // MenuBar: Save menu events

    // MenuBar:
    void on_searchMenu_triggered();
    void on_logoutMenu_triggered();
    // MenuBar:

    // Bottom button events
    void on_addTableRowButton_clicked();
    void on_removeTableRowButton_clicked();
    void on_updateTableButton_clicked();

    void on_queryListButton_clicked();
    // Bottom button events

    // Database tables
    void on_tablesTabWidget_currentChanged(qint32 index);

private:
    std::unique_ptr<Ui::MainWindow> _ui;

    // layout windows
    std::unique_ptr<QueryListWindow> _uiQueryList;

    // shared table display
    std::shared_ptr<TableWindow> _uiTableWindow;

    // dialogs
    std::unique_ptr<LoginDialog>  _uiLoginDialog;
    std::unique_ptr<SearchDialog> _uiSearchDialog;
};
