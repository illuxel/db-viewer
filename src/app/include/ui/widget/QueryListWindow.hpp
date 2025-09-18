#pragma once

#include <QWidget>

namespace Ui {
    class QueryListWindow;
};  // namespace Ui

class TableWindow;
class QueryManager;

class QueryAddDialog;
class QListWidgetItem;

class QueryListWindow : public QWidget
{
    Q_OBJECT

public:
    QueryListWindow(QWidget* parent = Q_NULLPTR);
    ~QueryListWindow() override;

    void setTableWindow(std::shared_ptr<TableWindow> const& tableWindow);

private slots:
    void on_queryList_itemClicked(QListWidgetItem* item);

    void on_executeQueryButton_clicked();

    void on_addQueryButton_clicked();
    void on_removeQueryButton_clicked();

private:
    std::unique_ptr<Ui::QueryListWindow> _ui;
    std::unique_ptr<QueryAddDialog>      _uiAddDialog;

    std::unique_ptr<QueryManager> _queryManager;

    std::shared_ptr<TableWindow> _uiTableWindow;
};
