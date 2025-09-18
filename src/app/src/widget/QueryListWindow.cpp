#include "ui/widget/QueryListWindow.hpp"
#include "ui_QueryListWindow.h"

#include "app/Core.hpp"
#include "db/QueryManager.hpp"

#include "ui/widget/TableWindow.hpp"

#include "ui/dialog/QueryAddDialog.hpp"

QueryListWindow::QueryListWindow(QWidget* parent)
    : QWidget(parent)
    , _ui(std::make_unique<Ui::QueryListWindow>())
    , _uiAddDialog(std::make_unique<QueryAddDialog>(this))
{
    _ui->setupUi(this);
}
QueryListWindow::~QueryListWindow() {}

void QueryListWindow::setTableWindow(std::shared_ptr<TableWindow> const& tableWindow)
{
    _uiTableWindow = tableWindow;
}

void QueryListWindow::on_queryList_itemClicked(QListWidgetItem* item) {}

void QueryListWindow::on_executeQueryButton_clicked() {}

void QueryListWindow::on_addQueryButton_clicked() {}
void QueryListWindow::on_removeQueryButton_clicked() {}
