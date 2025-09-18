#pragma once

#include <QDialog>

#include "db/Types.hpp"

namespace Ui {
    class LoginDialog;
}  // namespace Ui

class LoginDialog final : public QDialog
{
    Q_OBJECT

public:
    LoginDialog(QWidget* parent = Q_NULLPTR);
    ~LoginDialog() override;

    ConnectionInfo getConnectionInfo() const;

private:
    void enableConnectionUI();
    void disableConnectionUI();

private slots:
    void on_connectServerButton_clicked();
    void on_disconnectServerButton_clicked();

    void on_connectDatabaseButton_clicked();

private:
    std::unique_ptr<Ui::LoginDialog> _ui;
};
