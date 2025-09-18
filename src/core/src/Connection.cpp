#include "db/Connection.hpp"

#include "db/Core.hpp"

Connection::Connection(QObject* parent)
    : QObject(parent)
{
    setConnectionState(State::Disconnected);
}
Connection::~Connection()
{
    QSqlDatabase::removeDatabase(_connectionInfo.driver);
}

void Connection::setConnectionState(Connection::State const state)
{
    _connectionState = state;
    emit connectionStateChanged(state);
}

ConnectionInfo Connection::getConnectionInfo() const
{
    return _connectionInfo;
}

QStringList Connection::getTableList() const
{
    return QSqlDatabase::database(_connectionInfo.driver).tables();
}

QSqlTableModel Connection::getTableModel(QString const& queryText) const
{
    return QSqlTableModel();
}
QSqlTableModel Connection::getTableModel(QString const& queryText, QVariantList const& args) const
{
    return QSqlTableModel();
}

QSqlError Connection::getError() const
{
    return QSqlDatabase::database(_connectionInfo.driver).lastError();
}

bool Connection::isConnected() const
{
    return QSqlDatabase::database(_connectionInfo.driver).isOpen();
}

bool Connection::executeQuery(QString const& queryText, QList<QSqlRecord>& outRecords)
{
    return executeQuery(queryText, {}, outRecords);
}

bool Connection::executeQuery(QString const& queryText, QVariantList const& args, QList<QSqlRecord>& outRecords)
{
    QSqlDatabase db = QSqlDatabase::database(_connectionInfo.driver);
    QSqlQuery    query(db);

    if (!query.prepare(queryText))
    {
        qDebug() << query.lastError();
        return false;
    }

    query.addBindValue(args);

    if (!query.exec(queryText))
    {
        qDebug() << query.lastError();
        return false;
    }

    outRecords.reserve(query.size());

    while (query.next())
    {
        outRecords.emplace_back(query.record());
    }

    return true;
}
