#include "ui/widget/TableWindow.hpp"
#include "ui_TableWindow.h"

#include "app/Core.hpp"

TableWindow::TableWindow(QWidget* parent)
    : QWidget(parent)
    , _ui(std::make_unique<Ui::TableWindow>())
{
    _ui->setupUi(this);
}

TableWindow::~TableWindow() {}

void TableWindow::setTableModel(QAbstractTableModel* tableModel)
{
    _ui->tableView->setModel(tableModel);
}
