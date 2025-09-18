#include "db/QueryManager.hpp"

#include "db/Core.hpp"

QueryManager::QueryManager(QObject* parent)
    : QObject(parent)
{
}

QueryManager::~QueryManager() {}

void QueryManager::getDatabaseNames(QStringList& outDatabaseNames) const
{
    outDatabaseNames.reserve(_queriesJson.size());

    for (QJsonValueConstRef object : _queriesJson)
    {
        // outDatabaseNames.emplace_back(object["DatabaseName"].toString());
    }
}

void QueryManager::getQueryNames(QStringView const databaseName, QStringList& outQueryNames) const
{
    for (QJsonValueConstRef const object : _queriesJson)
    {
        // if (object["DatabaseName"].toString() != databaseName)
        // {
        //     continue;
        // }
        // QJsonArray const queries = object["Queries"].toArray();

        // outQueryNames.reserve();
    }
}
QString QueryManager::getQueryText(QStringView const databaseName, QStringView const queryName) const
{
    return {};
}

bool QueryManager::saveQueries()
{
    QFile file("config/queries.json");

    if (!file.open(QFile::WriteOnly | QFile::Truncate))
    {
        return false;
    }

    QJsonDocument queriesDocument(_queriesJson);

    file.write(queriesDocument.toJson(QJsonDocument::JsonFormat::Compact));
    file.close();

    return true;
}
bool QueryManager::loadQueries()
{
    QFile file("config/queries.json");

    if (!file.open(QFile::ReadOnly | QFile::Text | QFile::ExistingOnly))
    {
        qDebug() << "File does not exist. Creating new...";

        file.open(QFile::WriteOnly | QFile::Text);
        file.write("[]");
        file.close();

        return false;
    }

    QJsonDocument queriesDocument = QJsonDocument::fromJson(file.readAll());
    file.close();

    if (queriesDocument.isNull() || !queriesDocument.isArray())
    {
        qDebug() << "Failed to parse queries.json. File should be an array";
        return false;
    }

    _queriesJson = queriesDocument.array();

    return true;
}

void QueryManager::addQuery(QStringView const databaseName, QueryInfo const& queryInfo) {}
void QueryManager::removeQuery(QStringView const databaseName, QStringView const queryName) {}
