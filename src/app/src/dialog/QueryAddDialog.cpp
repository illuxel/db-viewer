#include "ui/dialog/QueryAddDialog.hpp"
#include "ui_QueryAddDialog.h"

QueryAddDialog::QueryAddDialog(QWidget* parent)
    : QDialog(parent)
    , _ui(std::make_unique<Ui::QueryAddDialog>())
{
    _ui->setupUi(this);
}
QueryAddDialog::~QueryAddDialog() {}

QString QueryAddDialog::getQueryName() const
{
    return _ui->queryNameLine->text();
}
QString QueryAddDialog::getQueryData() const
{
    return _ui->queryDataLine->toPlainText();
}
