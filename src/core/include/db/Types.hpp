#pragma once

#include <QJsonObject>

struct QueryInfo
{
    Q_GADGET

public:
    QString name;
    QString text;

    inline QJsonObject      toJson() const;
    static inline QueryInfo fromJson(QJsonObject const& json);
};

struct ConnectionInfo
{
    Q_GADGET

public:
    QString driver;

    QString host;
    QString options;

    QString userName;
    QString password;  // won't be saved

    inline QJsonObject           toJson() const;
    static inline ConnectionInfo fromJson(QJsonObject const& json);
};
