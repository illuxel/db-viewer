#include "ui/widget/MainWindow.hpp"
#include "ui_MainWindow.h"

#include "app/Core.hpp"

#include "ui/style/DarkStyle.hpp"

#include "ui/widget/QueryListWindow.hpp"
#include "ui/widget/TableWindow.hpp"

#include "ui/dialog/LoginDialog.hpp"
#include "ui/dialog/SearchDialog.hpp"

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
    , _ui(std::make_unique<Ui::MainWindow>())
    , _uiQueryList(std::make_unique<QueryListWindow>())
    , _uiTableWindow(std::make_shared<TableWindow>())
    , _uiLoginDialog(std::make_unique<LoginDialog>(this))
    , _uiSearchDialog(std::make_unique<SearchDialog>(this))
{
    _ui->setupUi(this);

    // add query list to the right side
    _ui->mainLayout->addWidget(_uiQueryList.get());
    _uiQueryList->setHidden(true);

    //
    _uiQueryList->setTableWindow(_uiTableWindow->shared_from_this());

    // TODO: add connection state on which login/logout occurs
}

MainWindow::~MainWindow() {}

bool MainWindow::login()
{
    if (_uiLoginDialog->exec() == QDialog::DialogCode::Rejected)
    {
        QApplication::quit();
        return false;
    }

    // _uiLoginDialog->

    return true;
}

void MainWindow::logout() {}

void MainWindow::on_printTableAction_triggered()
{
    // if (_ui->saveChangesAction->isEnabled())
    //     on_saveChangesAction_triggered();

    // QString     strStream;
    // QTextStream out(&strStream);

    // qint32 const rowCount    = m_TableView->model()->rowCount();
    // qint32 const columnCount = m_TableView->model()->columnCount();

    // out << "<html>\n"
    //        "<head>\n"
    //        "<meta Content=\"Text/html; charset=Windows-1251\">\n"
    //     << QString("<title>%1</title>\n").arg("Database::Instance().GetTableName()")
    //     << "</head>\n"
    //        "<body bgcolor=#ffffff link=#5000A0>\n"
    //        "<table border=1 cellspacing=0 cellpadding=2>\n";

    // // headers
    // out << "<thead><tr bgcolor=#f0f0f0>";
    // for (qint32 column = 0; column < columnCount; column++)
    //     if (!m_TableView->isColumnHidden(column))
    //         out << QString("<th>%1</th>").arg(m_TableView->model()->headerData(column, Qt::Horizontal).toString());
    // out << "</tr></thead>\n";

    // // data table
    // for (qint32 row = 0; row < rowCount; ++row)
    // {
    //     out << "<tr>";
    //     for (qint32 column = 0; column < columnCount; column++)
    //     {
    //         if (!m_TableView->isColumnHidden(column))
    //         {
    //             QString data = m_TableView->model()->data(m_TableView->model()->index(row, column)).toString().simplified();
    //             out << QString("<td bkcolor=0>%1</td>").arg((!data.isEmpty()) ? data : QString("&nbsp;"));
    //         }
    //     }
    //     out << "</tr>\n";
    // }
    // out << "</table>\n"
    //        "</body>\n"
    //        "</html>\n";

    // QTextDocument* document = new QTextDocument();
    // document->setHtml(strStream);

    // QPrinter printer;

    // QPrintDialog* dialog = new QPrintDialog(&printer, this);
    // if (dialog->exec() == QDialog::Accepted)
    // {
    //     document->print(&printer);
    // }

    // delete document;
}

void MainWindow::on_saveChangesAction_triggered() {}
void MainWindow::on_discardChangesAction_triggered() {}

void MainWindow::on_logoutMenu_triggered()
{
    logout();
}

void MainWindow::on_searchMenu_triggered()
{
    _uiSearchDialog->exec();
}

void MainWindow::on_addTableRowButton_clicked() {}
void MainWindow::on_removeTableRowButton_clicked() {}
void MainWindow::on_updateTableButton_clicked() {}

void MainWindow::on_queryListButton_clicked()
{
    _uiQueryList->setHidden(!_uiQueryList->isHidden());
}

void MainWindow::on_tablesTabWidget_currentChanged(qint32 index)
{
    QString tableName = _ui->tablesTabWidget->tabText(index);

    on_updateTableButton_clicked();
}
