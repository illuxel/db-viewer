#include "db/Types.hpp"

#include <QJsonArray>

QJsonObject QueryInfo::toJson() const
{
    return {
        { "Name", name },
        { "Text", text },
    };
}
QueryInfo QueryInfo::fromJson(QJsonObject const& json)
{
    return {
        .name = json["Name"].toString(),
        .text = json["Text"].toString(),
    };
}

QJsonObject ConnectionInfo::toJson() const
{
    return {
        { "Driver",      driver   },
        { "Host",        host     },
        { "HostOptions", options  },
        { "UserName",    userName },
    };
}
ConnectionInfo ConnectionInfo::fromJson(QJsonObject const& json)
{
    return ConnectionInfo{
        .driver   = json["Driver"].toString(),
        .host     = json["Host"].toString(),
        .options  = json["HostOptions"].toString(),
        .userName = json["UserName"].toString(),
    };
}
