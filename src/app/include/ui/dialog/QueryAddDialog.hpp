#pragma once

#include <QDialog>

namespace Ui {
    class QueryAddDialog;
}  // namespace Ui

class QueryAddDialog final : public QDialog
{
    Q_OBJECT

public:
    QueryAddDialog(QWidget* parent = Q_NULLPTR);
    ~QueryAddDialog() override;

    QString getQueryName() const;
    QString getQueryData() const;

private:
    std::unique_ptr<Ui::QueryAddDialog> _ui;
};
