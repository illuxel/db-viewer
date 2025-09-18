#pragma once

#include <QLineEdit>

class ExpandLineEdit : public QLineEdit
{
    Q_OBJECT

public:
    ExpandLineEdit(QWidget* parent = Q_NULLPTR);
    ~ExpandLineEdit() override;

private:
};
