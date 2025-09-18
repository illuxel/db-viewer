#include "ui/dialog/LoginDialog.hpp"
#include "ui_LoginDialog.h"

#include "app/Core.hpp"

LoginDialog::LoginDialog(QWidget* parent)
    : QDialog(parent)
    , _ui(std::make_unique<Ui::LoginDialog>())
{
    _ui->setupUi(this);

    QStringList drivers = QSqlDatabase::drivers();

    _ui->driverList->setMaxCount(drivers.size());
    _ui->driverList->addItems(drivers);
    _ui->driverList->setCurrentIndex(-1);
}
LoginDialog::~LoginDialog() {}

ConnectionInfo LoginDialog::getConnectionInfo() const
{
    return ConnectionInfo{
        .host     = _ui->hostLine->text(),
        .options  = _ui->hostOptionsLine->text(),
        .userName = _ui->usernameLine->text(),
        .password = _ui->passwordLine->text(),
    };
}

void LoginDialog::enableConnectionUI()
{
    _ui->connectServerButton->setEnabled(false);
    _ui->disconnectServerButton->setEnabled(true);

    _ui->databaseList->setEnabled(true);

    _ui->connectDatabaseButton->setEnabled(true);
}
void LoginDialog::disableConnectionUI()
{
    _ui->connectServerButton->setEnabled(true);
    _ui->disconnectServerButton->setEnabled(false);

    _ui->databaseList->setEnabled(false);

    _ui->connectDatabaseButton->setEnabled(false);
}

void LoginDialog::on_connectDatabaseButton_clicked()
{
    QString const login = _ui->usernameLine->text();
    QString const pass  = _ui->passwordLine->text();

    if (login.isEmpty() || pass.isEmpty())
    {
        QMessageBox::warning(this, "Error", "User name or password should not be empty!");
        return;
    }
}
void LoginDialog::on_connectServerButton_clicked() {}
void LoginDialog::on_disconnectServerButton_clicked() {}
