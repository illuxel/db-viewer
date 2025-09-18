#pragma once

#include "db/Types.hpp"

class QSqlError;
class QSqlRecord;
class QSqlTableModel;

/**
 * Stores active connection to selected database.
 */
class Connection : public QObject
{
    Q_OBJECT

public:
    enum class State : qint8
    {
        None = 0,
        Disconnected,
        Connected,
    };

    Connection(QObject* parent = Q_NULLPTR);
    ~Connection() override;

    ConnectionInfo getConnectionInfo() const;

    QStringList getTableList() const;

    QSqlError getError() const;

    bool isConnected() const;

    QSqlTableModel getTableModel(QString const& queryText) const;
    QSqlTableModel getTableModel(QString const& queryText, QVariantList const& args) const;

    bool executeQuery(QString const& queryText, QList<QSqlRecord>& outRecords);
    bool executeQuery(QString const& queryText, QVariantList const& args, QList<QSqlRecord>& outRecords);

private:
    void setConnectionState(Connection::State const state);

signals:
    void connectionStateChanged(Connection::State const state);

private:
    State          _connectionState;
    ConnectionInfo _connectionInfo;
};
