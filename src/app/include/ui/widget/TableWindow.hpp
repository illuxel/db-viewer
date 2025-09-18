#pragma once

#include <QWidget>

namespace Ui {
    class TableWindow;
};  // namespace Ui

class QAbstractTableModel;

/**
 * Shared class for displaying table info.
 */
class TableWindow
    : public QWidget
    , public std::enable_shared_from_this<TableWindow>
{
    Q_OBJECT

public:
    TableWindow(QWidget* parent = Q_NULLPTR);
    ~TableWindow() override;

    void setTableModel(QAbstractTableModel* tableModel);

private:
    std::unique_ptr<Ui::TableWindow> _ui;
};
