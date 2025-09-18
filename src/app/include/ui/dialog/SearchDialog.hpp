#pragma once

#include <QDialog>

namespace Ui {
    class SearchDialog;
}  // namespace Ui

class SearchDialog final : public QDialog
{
    Q_OBJECT

public:
    SearchDialog(QWidget* parent = nullptr);
    ~SearchDialog() override;

private slots:
    void on_startSearchButton_clicked();
    void on_cancelSearchButton_clicked();

private:
    std::unique_ptr<Ui::SearchDialog> _ui;
};
