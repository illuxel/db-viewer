#pragma once

#include "db/Types.hpp"

/**
 * Class that stores queries in json config.
 */
class QueryManager : public QObject
{
    Q_OBJECT

public:
    QueryManager(QObject* parent = Q_NULLPTR);
    ~QueryManager() override;

    /**
     * @returns a list of saved query databases.
     */
    void getDatabaseNames(QStringList& outDatabaseNames) const;
    /**
     * @returns a query list from specified database.
     */
    void getQueryNames(QStringView const databaseName, QStringList& outQueryNames) const;

    /**
     * @param databaseName
     * @param queryName
     * @returns query template from specified database.
     */
    QString getQueryText(QStringView const databaseName, QStringView const queryName) const;

    /**
     * Adds query name and text to json array.
     * @param databaseName description
     * @param queryInfo description
     */
    void addQuery(QStringView const databaseName, QueryInfo const& queryInfo);
    /**
     * Removes query by name from json array.
     * @param databaseName
     * @param queryName
     */
    void removeQuery(QStringView const databaseName, QStringView const queryName);

    /**
     * Saves queries json config
     */
    bool saveQueries();
    /**
     * Loads queries json config
     */
    bool loadQueries();

private:
    QJsonArray       _queriesJson;
    QList<QueryInfo> _unsavedQueries;
};
