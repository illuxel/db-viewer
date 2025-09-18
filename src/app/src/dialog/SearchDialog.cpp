#include "ui/dialog/SearchDialog.hpp"
#include "ui_SearchDialog.h"

#include <QCheckBox>
#include <QLabel>
#include <QMessageBox>
#include <QTableWidget>
#include <qtypes.h>

SearchDialog::SearchDialog(QWidget* parent)
    : QDialog(parent)
    , _ui(std::make_unique<Ui::SearchDialog>())
{
    _ui->setupUi(this);

    QVBoxLayout* columnsLayout = _ui->columnsListLayout;

    // setWindowTitle(windowTitle().arg(db.GetTableName()));

    // for (auto const& colum : db.GetTableInfo().Columns)
    // {
    //     QCheckBox* box = new QCheckBox(colum);

    //     box->setChecked(false);
    //     columnsLayout->addWidget(box);
    // }
}

SearchDialog::~SearchDialog() {}

void SearchDialog::on_startSearchButton_clicked()
{
    QVBoxLayout* columnsListLayout = _ui->columnsListLayout;
    QString      searchText        = _ui->searchLine->text();

    if (searchText.isEmpty())
    {
        QMessageBox::warning(this, "Error", "Search line is empty!");
        return;
    }

    {
        QDialog*    dialog    = new QDialog(this);
        QTabWidget* tabWidget = new QTabWidget();

        dialog->setWindowTitle("Founded rows");
        dialog->setMinimumHeight(500);
        dialog->setMinimumWidth(450);

        dialog->setLayout(new QVBoxLayout());
        dialog->layout()->addWidget(tabWidget);

        for (quint32 i = 0; i < columnsListLayout->count(); ++i)
        {
            QCheckBox* checkbox = qobject_cast<QCheckBox*>(columnsListLayout->itemAt(i)->widget());

            if (checkbox->isChecked())
            {
                QString boxName = checkbox->text();

                QString MatchWordTmpl   = "SELECT * FROM %1 WHERE %2='%3';";
                QString SimilarWordTmpl = "SELECT * FROM %1 WHERE %2='%%3%';";

                QString query;  // = _ui->matchWordCheck->isChecked() ? MatchWordTmpl.arg(db.GetTableName()).arg(boxName).arg(searchText)
                                //                                 : SimilarWordTmpl.arg(db.GetTableName()).arg(boxName).arg(searchText);

                // Database::AddQuery(boxName, query);

                // auto const& records = Database::ExecuteQueryName(boxName);
                // // Database::RemoveQuery(boxName);

                // if (records.isEmpty())
                //     continue;

                // QWidget*      widget = new QWidget(tabWidget);
                // QTableWidget* table  = new QTableWidget();

                // table->setRowCount(records.size());
                // table->setColumnCount(records.isEmpty() ? 0 : records.first().count());

                // table->setEditTriggers(QAbstractItemView::NoEditTriggers);

                // QVBoxLayout* layout = new QVBoxLayout();

                // layout->addWidget(table);
                // widget->setLayout(layout);

                // tabWidget->addTab(widget, boxName);

                // // rows
                // for (qint32 i = 0; i < records.size(); ++i)
                // {
                //     // columns
                //     for (qint32 j = 0; j < records[i].count(); ++j)
                //     {
                //         QTableWidgetItem* item = new QTableWidgetItem();

                //         item->setData(Qt::DisplayRole, records[i].value(records[i].fieldName(j)));
                //         table->setItem(i, j, item);
                //     }
                // }
            }
        }

        if (!tabWidget->count())
            QMessageBox::information(this, "Error", "There is no rows with value " + searchText);
        else
            dialog->exec();

        dialog->deleteLater();
    }

    accept();
}
void SearchDialog::on_cancelSearchButton_clicked()
{
    reject();
}
